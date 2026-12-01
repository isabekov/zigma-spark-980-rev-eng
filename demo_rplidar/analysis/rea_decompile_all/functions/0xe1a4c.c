// rea decompile_all
// name: FUN_000e1a4c
// address: 0xe1a4c
// body: available
// range: 0xe1a4c-0xe1b15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_000e1a4c(uint param_1,uint param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  if (param_2 == 0) {
    if (param_1 < 0x80) {
      iVar3 = 1;
      iVar2 = 0;
      uVar5 = param_1;
    }
    else {
      uVar5 = param_1 >> 7;
      *param_3 = (byte)param_1 | 0x80;
      if (uVar5 < 0x80) {
        iVar3 = 2;
        iVar2 = 1;
      }
      else {
        uVar4 = param_1 >> 0xe;
        param_3[1] = (byte)uVar5 | 0x80;
        if (uVar4 < 0x80) {
          iVar2 = 2;
          iVar3 = 3;
          uVar5 = uVar4;
        }
        else {
          uVar5 = param_1 >> 0x15;
          param_3[2] = (byte)uVar4 | 0x80;
          if (uVar5 < 0x80) {
            iVar3 = 4;
            iVar2 = 3;
          }
          else {
            param_3[3] = (byte)uVar5 | 0x80;
            iVar3 = 5;
            iVar2 = 4;
            uVar5 = param_1 >> 0x1c;
          }
        }
      }
    }
    param_3[iVar2] = (byte)uVar5;
    return iVar3;
  }
  param_3[1] = (byte)(param_1 >> 7) | 0x80;
  param_3[2] = (byte)(param_1 >> 0xe) | 0x80;
  param_3[3] = (byte)(param_1 >> 0x15) | 0x80;
  *param_3 = (byte)param_1 | 0x80;
  bVar1 = (byte)(param_1 >> 0x18);
  if (param_2 < 8) {
    param_3[4] = bVar1 >> 4 | (byte)(param_2 << 4);
    return 5;
  }
  uVar5 = param_2 >> 3;
  param_3[4] = bVar1 >> 4 | 0x80 | (byte)((param_2 & 7) << 4);
  if (uVar5 < 0x80) {
    iVar2 = 6;
    param_3[5] = (byte)uVar5;
  }
  else {
    pbVar6 = param_3 + 4;
    iVar3 = 5;
    while( true ) {
      bVar1 = (byte)uVar5;
      uVar5 = uVar5 >> 7;
      pbVar6 = pbVar6 + 1;
      *pbVar6 = bVar1 | 0x80;
      if (uVar5 < 0x80) break;
      iVar3 = iVar3 + 1;
    }
    iVar2 = iVar3 + 2;
    param_3[iVar3 + 1] = (byte)uVar5;
  }
  return iVar2;
}

