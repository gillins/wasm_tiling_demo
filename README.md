Emscripten 4.0.7 for Qt 6.10

https://doc.qt.io/qt-6/wasm.html

./emsdk install 4.0.7
./emsdk activate 4.0.7

conda activate wasm
source "/data/emsdk/emsdk_env.sh"
# get rid of conda env vars to wrong compiler
source $CONDA_PREFIX/etc/conda/deactivate.d/deactivate-gcc_linux-64.sh
source $CONDA_PREFIX/etc/conda/deactivate.d/deactivate-gxx_linux-64.sh

# download source of same Qt as installed with Conda.

./configure -qt-host-path $CONDA_PREFIX -platform wasm-emscripten -prefix $PWD/qtbase -skip qtlottie,qtremoteobjects,qtwebengine,qtscxml
make

# building app:
/data/emsdk/qt-everywhere-src-6.10.2/qtbase/bin/qt-cmake ..

/data/emsdk/upstream/emscripten/emrun --browser=firefox  tuiview_tile.html
