BUILD_TARGET="Debug"

if [ "$#" != 0 ]; then
	BUILD_TARGET="$1"
fi

cd build
cmake -DCMAKE_BUILD_TYPE="$BUILD_TARGET" "${@:1}" ../
make -j 4
mv ../res/ ./
