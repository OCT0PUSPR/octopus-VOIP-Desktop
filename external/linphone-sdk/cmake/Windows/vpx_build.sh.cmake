#!/bin/sh

export INCLUDE="@EP_ENV_INCLUDE@"
export LIB="@EP_ENV_LIB@"
export LIBPATH="@EP_ENV_LIBPATH@"
# Ensure MSYS2 tools are available (for Windows builds)
if [ -d "/c/msys64/mingw64/bin" ]; then
	export PATH="$PATH:/c/msys64/mingw64/bin:/c/msys64/usr/bin"
fi

cd @EP_BUILD_DIR@
make V=1 @EP_MAKE_OPTIONS@
