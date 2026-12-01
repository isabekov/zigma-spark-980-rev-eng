// rea decompile_all
// name: FUN_003a718c
// address: 0x3a718c
// body: available
// range: 0x3a718c-0x3a7363 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a718c(uint *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if ((char)param_1[2] == '\x06') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      uVar1 = *param_1;
      if (uVar1 != 0) {
        if (uVar1 < 9) {
          uVar3 = 0;
        }
        else {
          uVar4 = 0;
          uVar3 = (uVar1 - 9 & 0xfffffff8) + 8;
          iVar2 = param_2;
          do {
            uVar4 = uVar4 + 8;
            *(byte *)(iVar2 + 3) = ~*(byte *)(iVar2 + 3);
            HintPreloadData(iVar2 + 0x8b);
            *(byte *)(iVar2 + 7) = ~*(byte *)(iVar2 + 7);
            *(byte *)(iVar2 + 0xb) = ~*(byte *)(iVar2 + 0xb);
            *(byte *)(iVar2 + 0xf) = ~*(byte *)(iVar2 + 0xf);
            *(byte *)(iVar2 + 0x13) = ~*(byte *)(iVar2 + 0x13);
            *(byte *)(iVar2 + 0x17) = ~*(byte *)(iVar2 + 0x17);
            *(byte *)(iVar2 + 0x1b) = ~*(byte *)(iVar2 + 0x1b);
            *(byte *)(iVar2 + 0x1f) = ~*(byte *)(iVar2 + 0x1f);
            param_2 = iVar2 + 0x20;
            iVar2 = iVar2 + 0x20;
          } while (uVar4 != uVar3);
        }
        do {
          uVar3 = uVar3 + 1;
          *(byte *)(param_2 + 3) = ~*(byte *)(param_2 + 3);
          param_2 = param_2 + 4;
        } while (uVar3 < uVar1);
        return;
      }
    }
    else {
      uVar1 = *param_1;
      if (uVar1 != 0) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
          *(byte *)(param_2 + 6) = ~*(byte *)(param_2 + 6);
          *(byte *)(param_2 + 7) = ~*(byte *)(param_2 + 7);
          param_2 = param_2 + 8;
        } while (uVar1 != uVar3);
        return;
      }
    }
  }
  else if ((char)param_1[2] == '\x04') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      uVar1 = *param_1;
      if (uVar1 != 0) {
        if (uVar1 < 0x11) {
          uVar3 = 0;
        }
        else {
          uVar4 = 0;
          uVar3 = (uVar1 - 0x11 & 0xfffffff0) + 0x10;
          iVar2 = param_2;
          do {
            uVar4 = uVar4 + 0x10;
            *(byte *)(iVar2 + 1) = ~*(byte *)(iVar2 + 1);
            *(byte *)(iVar2 + 3) = ~*(byte *)(iVar2 + 3);
            *(byte *)(iVar2 + 5) = ~*(byte *)(iVar2 + 5);
            *(byte *)(iVar2 + 7) = ~*(byte *)(iVar2 + 7);
            *(byte *)(iVar2 + 9) = ~*(byte *)(iVar2 + 9);
            *(byte *)(iVar2 + 0xb) = ~*(byte *)(iVar2 + 0xb);
            *(byte *)(iVar2 + 0xd) = ~*(byte *)(iVar2 + 0xd);
            *(byte *)(iVar2 + 0xf) = ~*(byte *)(iVar2 + 0xf);
            *(byte *)(iVar2 + 0x11) = ~*(byte *)(iVar2 + 0x11);
            HintPreloadData(iVar2 + 0x45);
            *(byte *)(iVar2 + 0x13) = ~*(byte *)(iVar2 + 0x13);
            *(byte *)(iVar2 + 0x15) = ~*(byte *)(iVar2 + 0x15);
            *(byte *)(iVar2 + 0x17) = ~*(byte *)(iVar2 + 0x17);
            *(byte *)(iVar2 + 0x19) = ~*(byte *)(iVar2 + 0x19);
            *(byte *)(iVar2 + 0x1b) = ~*(byte *)(iVar2 + 0x1b);
            *(byte *)(iVar2 + 0x1d) = ~*(byte *)(iVar2 + 0x1d);
            *(byte *)(iVar2 + 0x1f) = ~*(byte *)(iVar2 + 0x1f);
            param_2 = iVar2 + 0x20;
            iVar2 = iVar2 + 0x20;
          } while (uVar3 != uVar4);
        }
        do {
          uVar3 = uVar3 + 1;
          *(byte *)(param_2 + 1) = ~*(byte *)(param_2 + 1);
          param_2 = param_2 + 2;
        } while (uVar3 < uVar1);
        return;
      }
    }
    else {
      uVar1 = *param_1;
      if (uVar1 != 0) {
        uVar3 = 0;
        do {
          uVar3 = uVar3 + 1;
          *(byte *)(param_2 + 2) = ~*(byte *)(param_2 + 2);
          *(byte *)(param_2 + 3) = ~*(byte *)(param_2 + 3);
          param_2 = param_2 + 4;
        } while (uVar1 != uVar3);
        return;
      }
    }
  }
  return;
}

