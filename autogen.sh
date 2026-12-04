#!/usr/bin/env bash
# Regenerate configure and the Makefile.in files after editing configure.ac
# or a Makefile.am.
set -e
exec autoreconf -fi "$@"
