// rea decompile_all
// name: FUN_00261444
// address: 0x261444
// body: available
// range: 0x261444-0x26152b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00261444(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  iVar7 = *(int *)(param_1 + 0x10);
  uVar3 = (param_3 >> 5) + 1;
  uVar6 = *(uint *)(iVar7 + 0x38) ^ param_3;
  if (uVar3 <= param_3) {
    iVar4 = param_3 + (int)param_2;
    do {
      pbVar1 = (byte *)(iVar4 + -1);
      iVar4 = iVar4 - uVar3;
      uVar6 = uVar6 ^ (uVar6 >> 2) + uVar6 * 0x20 + (uint)*pbVar1;
    } while (uVar3 <= (uint)(iVar4 - (int)param_2));
  }
  iVar9 = *(int *)(iVar7 + 0x20);
  uVar3 = iVar9 - 1U & uVar6;
  iVar4 = *(int *)(*(int *)(iVar7 + 0x18) + uVar3 * 4);
  piVar8 = (int *)(*(int *)(iVar7 + 0x18) + uVar3 * 4);
  while( true ) {
    if (iVar4 == 0) {
      iVar4 = *(int *)(iVar7 + 0x1c);
      if (0x3ffffffe < iVar4) {
        iVar4 = 0x3fffffff;
      }
      if (iVar9 <= iVar4) {
        FUN_002613a8(param_1,iVar9 << 1,0x3fffffff,iVar4,param_4);
        piVar8 = (int *)(*(int *)(iVar7 + 0x18) + (*(int *)(iVar7 + 0x20) - 1U & uVar6) * 4);
      }
      iVar4 = FUN_0025e2b8(param_1,4,param_3 + 0x11);
      *(uint *)(iVar4 + 8) = uVar6;
      *(undefined1 *)(iVar4 + 6) = 0;
      *(undefined1 *)(iVar4 + param_3 + 0x10) = 0;
      memcpy((void *)(iVar4 + 0x10),param_2,param_3);
      *(char *)(iVar4 + 7) = (char)param_3;
      *(int *)(iVar4 + 0xc) = *piVar8;
      iVar9 = *(int *)(iVar7 + 0x1c);
      *piVar8 = iVar4;
      *(int *)(iVar7 + 0x1c) = iVar9 + 1;
      return iVar4;
    }
    if ((param_3 == *(byte *)(iVar4 + 7)) &&
       (iVar2 = memcmp(param_2,(void *)(iVar4 + 0x10),param_3), iVar2 == 0)) break;
    iVar4 = *(int *)(iVar4 + 0xc);
  }
  bVar5 = *(byte *)(iVar4 + 5) ^ 3;
  if ((bVar5 & (*(byte *)(iVar7 + 0x3c) ^ 3)) == 0) {
    *(byte *)(iVar4 + 5) = bVar5;
  }
  return iVar4;
}

