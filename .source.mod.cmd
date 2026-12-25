savedcmd_source.mod := printf '%s\n'   source.o | awk '!x[$$0]++ { print("./"$$0) }' > source.mod
