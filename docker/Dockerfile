# STAGE 1: Install dependencies
FROM alpine:3.20 AS base

# Install dependencies
RUN apk update && \
    apk upgrade && \
    apk add --no-cache \
    bash

WORKDIR /app

COPY . /app

# STAGE 2: Run the app
FROM base AS build

RUN apk add --no-cache \
    gcc \
    g++ \
    cmake \
    ninja \
    git \
    openssh-client

# Run the app
ENTRYPOINT bash /app/bin/build.bash



# STAGE 3: Test the app
FROM build AS test

# Install dependencies
RUN apk add --no-cache \
    cunit-dev 

# Run the app
ENTRYPOINT bash /app/bin/test.bash