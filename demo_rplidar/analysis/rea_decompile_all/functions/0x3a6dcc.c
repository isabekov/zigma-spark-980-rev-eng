// rea decompile_all
// name: FUN_003a6dcc
// address: 0x3a6dcc
// body: available
// range: 0x3a6dcc-0x3a6ebb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003a6dcc(int *param_1,byte *param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar6;
  byte *pbVar5;
  uint uVar7;
  
  if ((param_1[2] & 0xffff00U) != 0x10800) {
    return;
  }
  iVar3 = *param_1;
  if (param_3 == 2) {
    if (iVar3 == 0) goto LAB_003a6df0;
    uVar4 = 0;
    uVar7 = 6;
    pbVar1 = param_2;
    pbVar6 = param_2;
    do {
      while( true ) {
        pbVar5 = pbVar6 + 1;
        uVar4 = uVar4 | (*pbVar6 & 3) << (uVar7 & 0xff);
        pbVar6 = pbVar5;
        if (uVar7 != 0) break;
        *pbVar1 = (byte)uVar4;
        uVar7 = 6;
        uVar4 = 0;
        pbVar1 = pbVar1 + 1;
        if (param_2 + iVar3 == pbVar5) goto LAB_003a6e3c;
      }
      uVar7 = uVar7 - 2;
    } while (param_2 + iVar3 != pbVar5);
    *pbVar1 = (byte)uVar4;
  }
  else {
    if (param_3 != 4) {
      if ((param_3 == 1) && (iVar3 != 0)) {
        uVar7 = 0;
        pbVar1 = param_2;
        uVar4 = 0x80;
        pbVar6 = param_2;
        do {
          while( true ) {
            pbVar5 = pbVar6 + 1;
            if (*pbVar6 != 0) {
              uVar7 = uVar7 | uVar4;
            }
            pbVar6 = pbVar5;
            if (uVar4 < 2) break;
            uVar4 = (int)uVar4 >> 1;
            if (pbVar5 == param_2 + iVar3) {
              *pbVar1 = (byte)uVar7;
              iVar3 = *param_1;
              goto LAB_003a6df0;
            }
          }
          *pbVar1 = (byte)uVar7;
          uVar4 = 0x80;
          uVar7 = 0;
          pbVar1 = pbVar1 + 1;
        } while (pbVar5 != param_2 + iVar3);
LAB_003a6e3c:
        iVar3 = *param_1;
      }
      goto LAB_003a6df0;
    }
    if (iVar3 == 0) goto LAB_003a6df0;
    uVar7 = 0;
    uVar4 = 4;
    pbVar1 = param_2;
    pbVar6 = param_2;
    do {
      while( true ) {
        pbVar5 = pbVar6 + 1;
        uVar7 = uVar7 | (*pbVar6 & 0xf) << (uVar4 & 0xff);
        pbVar6 = pbVar5;
        if (uVar4 != 0) break;
        *pbVar1 = (byte)uVar7;
        uVar4 = 4;
        uVar7 = 0;
        pbVar1 = pbVar1 + 1;
        if (param_2 + iVar3 == pbVar5) goto LAB_003a6e3c;
      }
      uVar4 = uVar4 - 4;
    } while (param_2 + iVar3 != pbVar5);
    *pbVar1 = (byte)uVar7;
  }
  iVar3 = *param_1;
LAB_003a6df0:
  *(char *)((int)param_1 + 9) = (char)param_3;
  bVar2 = *(char *)((int)param_1 + 10) * (char)param_3;
  *(byte *)((int)param_1 + 0xb) = bVar2;
  if (bVar2 < 8) {
    uVar4 = (uint)bVar2 * iVar3 + 7 >> 3;
  }
  else {
    uVar4 = (uint)(bVar2 >> 3) * iVar3;
  }
  param_1[1] = uVar4;
  return;
}

