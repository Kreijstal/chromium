import filecmp, os, shutil, sys
src, dst = shutil.which(sys.argv[1]), sys.argv[2]
# Copy with a fresh mtime so ninja doesn't redo this every build; rewriting an
# identical .exe can fail while it is still mapped (scanner, running tool).
if os.path.exists(dst) and filecmp.cmp(src, dst, shallow=False):
  os.utime(dst)
else:
  shutil.copy(src, dst)
