#!/bin/sh

export PATH="@EP_PROGRAM_PATH@"
# Ensure MSYS2 tools are available (for Windows builds)
if [ -d "/c/msys64/mingw64/bin" ]; then
	export PATH="$PATH:/c/msys64/mingw64/bin:/c/msys64/usr/bin"
fi

@LINPHONESDK_NINJA_PROGRAM@ -C @EP_BUILD_DIR@ install
