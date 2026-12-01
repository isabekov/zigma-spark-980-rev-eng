// rea decompile_all
// name: FUN_001f8db8
// address: 0x1f8db8
// body: available
// range: 0x1f8db8-0x1f8ffb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_001f8db8(void)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_1c [16];
  
  FUN_001f1a3c(auStack_1c);
  if (((ushort)DAT_004d17bc & 0x3e0) == 0x40) {
    cVar1 = FUN_001f6e36();
    if (cVar1 == '\x01') {
      if ((DAT_004d629e == '\0') || (DAT_004d629c == '\0')) {
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_001f85c4(&DAT_004d628c,auStack_1c,1);
      }
    }
    else if (DAT_004d627c == '\0') {
      iVar2 = FUN_001f6d3c();
      uVar3 = (uint)(iVar2 != 0);
    }
    else {
      iVar2 = FUN_001f85c4(&DAT_004d6280,auStack_1c,1);
      uVar3 = (uint)(iVar2 != 0);
    }
  }
  else if (((ushort)DAT_004d17bc & 0x3e0) == 0x80) {
    cVar1 = FUN_001f6e36();
    if (cVar1 == '\x01') {
      iVar2 = FUN_001d4a4c(8);
      if (iVar2 == 0) {
        uVar3 = 0;
      }
      else if ((DAT_004d629e == '\0') || (DAT_004d629c == '\0')) {
        iVar2 = FUN_001f6d3c();
        uVar3 = (uint)(iVar2 != 0);
      }
      else {
        iVar2 = FUN_001f85c4(&DAT_004d628c,auStack_1c,1);
        uVar3 = (uint)(iVar2 != 0);
      }
    }
    else if (DAT_004d627c == '\0') {
      iVar2 = FUN_001f6d3c();
      uVar3 = (uint)(iVar2 != 0);
    }
    else {
      iVar2 = FUN_001f85c4(&DAT_004d6280,auStack_1c,1);
      uVar3 = (uint)(iVar2 != 0);
    }
  }
  else {
    cVar1 = FUN_001f6e36();
    if (cVar1 == '\x01') {
      if (DAT_004d626c == '\0') {
        if (DAT_004d629e == '\0') {
          uVar3 = 0;
        }
        else if (DAT_004d629c == '\0') {
          uVar3 = FUN_001cf7cc(DAT_004d6298);
          if (uVar3 < 0x4651) {
            uVar3 = FUN_001f85c4(&DAT_004d628c,auStack_1c,0);
          }
          else {
            uVar3 = FUN_001f6d3c();
          }
        }
        else {
          uVar3 = FUN_001f85c4(&DAT_004d628c,auStack_1c,1);
        }
      }
      else if (DAT_004d629c == '\0') {
        uVar3 = FUN_001f85c4(&DAT_004d624c,auStack_1c,DAT_004d626e);
      }
      else {
        uVar3 = FUN_001f85c4(&DAT_004d628c,auStack_1c,1);
      }
    }
    else if (DAT_004d627c == '\0') {
      iVar2 = FUN_001f6d3c();
      uVar3 = (uint)(iVar2 != 0);
    }
    else {
      iVar2 = FUN_001f85c4(&DAT_004d6280,auStack_1c,1);
      uVar3 = (uint)(iVar2 != 0);
    }
  }
  return uVar3;
}

