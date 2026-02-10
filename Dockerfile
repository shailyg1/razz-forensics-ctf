FROM kalilinux/kali-rolling

RUN apt update && apt install -y \
    binutils \
    grep \
    file \
    nano \
    less

WORKDIR /challenge

COPY challenge/memdump.raw /challenge/memdump.raw

CMD ["/bin/bash"]

