# Building Qt For WASM

You need to have Qt installed locally ie. via conda forge. You then
need to choose the same version of emscriptem that this version
of Qt supports.

Emscripten 4.0.7 for Qt 6.10

More info here: https://doc.qt.io/qt-6/wasm.html

Instructions for downloading the emsdk are here: https://emscripten.org/docs/getting_started/downloads.html

Download and run the following commands


```
./emsdk install 4.0.7
./emsdk activate 4.0.7
```

Source the .sh file for the emsdk:
source "/data/emsdk/emsdk_env.sh"

get rid of conda env vars to wrong compiler
```
source $CONDA_PREFIX/etc/conda/deactivate.d/deactivate-gcc_linux-64.sh
source $CONDA_PREFIX/etc/conda/deactivate.d/deactivate-gxx_linux-64.sh
```

download source of same Qt as installed with Conda.

./configure -qt-host-path $CONDA_PREFIX -platform wasm-emscripten -prefix $PWD/qtbase -skip qtlottie,qtremoteobjects,qtwebengine,qtscxml
make

# building app:

/data/emsdk/qt-everywhere-src-6.10.2/qtbase/bin/qt-cmake ..

Then run app:
/data/emsdk/upstream/emscripten/emrun --browser=firefox  tuiview_tile.html
