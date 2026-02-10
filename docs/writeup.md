# Memory Forensics Challenge – Writeup

## 1. Introduction
This challenge simulates an incident response scenario where a memory dump was collected from a suspected compromised server.

The objective is to analyze the memory image and extract sensitive information stored in heap memory.

---

## 2. Challenge Description
A custom service was running on the target system. During investigation, a memory dump was captured for forensic analysis.

Participants are provided with this dump file.

---

## 3. Analysis Methodology

### Step 1: Identify File Type
```bash
file memdump.raw
