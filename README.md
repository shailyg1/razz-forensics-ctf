y# Memory Forensics CTF Challenge

## Scenario
A company server was suspected to be compromised.
A memory dump was captured during incident response.

Your task is to analyze the memory image and recover sensitive data hidden in heap memory.

## Files
- memdump.raw : Captured RAM dump

## Objective
Find the hidden flag from memory.

## Setup
Using Docker:

docker build -t challenge_img .
docker run -it challenge_img

## Tools Recommended
- strings
- volatility
- grep
- binwalk

## Learning Outcome
- Memory dump analysis
- Heap investigation
- Incident response basics

