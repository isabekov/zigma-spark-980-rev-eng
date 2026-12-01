// rea decompile_all
// name: FUN_0039ebe0
// address: 0x39ebe0
// body: available
// range: 0x39ebe0-0x39ec79 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0039ebe0(int *param_1,char *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = (uint)*(byte *)(param_1 + 2);
  if (-1 < (int)(uVar1 << 0x1e)) {
    return;
  }
  iVar3 = *param_1;
  if (*(char *)((int)param_1 + 9) == '\b') {
    if (uVar1 == 2) {
      iVar5 = 3;
    }
    else {
      if (uVar1 != 6) {
        return;
      }
      iVar5 = 4;
    }
    if (iVar3 != 0) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        *param_2 = *param_2 + param_2[1];
        param_2[2] = param_2[1] + param_2[2];
        param_2 = param_2 + iVar5;
      } while (iVar3 != iVar4);
      return;
    }
  }
  else if (*(char *)((int)param_1 + 9) == '\x10') {
    if (uVar1 == 2) {
      iVar5 = 6;
    }
    else {
      if (uVar1 != 6) {
        return;
      }
      iVar5 = 8;
    }
    if (iVar3 != 0) {
      iVar4 = 0;
      do {
        iVar4 = iVar4 + 1;
        uVar1 = (uint)CONCAT11(*param_2,param_2[1]) + (uint)CONCAT11(param_2[2],param_2[3]) & 0xffff
        ;
        uVar2 = (uint)CONCAT11(param_2[4],param_2[5]) + (uint)CONCAT11(param_2[2],param_2[3]) &
                0xffff;
        param_2[1] = (char)uVar1;
        param_2[5] = (char)uVar2;
        *param_2 = (char)(uVar1 >> 8);
        param_2[4] = (char)(uVar2 >> 8);
        param_2 = param_2 + iVar5;
      } while (iVar3 != iVar4);
      return;
    }
  }
  return;
}

