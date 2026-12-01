// rea decompile_all
// name: FUN_001ab39c
// address: 0x1ab39c
// body: available
// range: 0x1ab39c-0x1ab44d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001ab39c(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  
  iVar5 = (param_3 + -1) / 2;
  if (param_2 < iVar5) {
    iVar6 = param_2;
    do {
      iVar2 = iVar6 + 1;
      iVar7 = iVar2 * 2;
      uVar8 = *(uint *)(param_1 + iVar2 * 8);
      iVar2 = iVar2 * 8;
      iVar1 = iVar7 + -1;
      uVar4 = *(uint *)(param_1 + iVar1 * 4);
      if (uVar8 < uVar4) {
        iVar2 = iVar1 * 4;
        iVar7 = iVar1;
      }
      puVar3 = (uint *)(param_1 + iVar2);
      if (uVar4 < uVar8) {
        uVar4 = uVar8;
      }
      *(uint *)(param_1 + iVar6 * 4) = uVar4;
      iVar6 = iVar7;
    } while (iVar7 < iVar5);
    if (-1 < param_3 << 0x1f) goto LAB_001ab3e8;
  }
  else {
    puVar3 = (uint *)(param_1 + param_2 * 4);
    iVar7 = param_2;
    if (param_3 << 0x1f < 0) goto LAB_001ab43a;
LAB_001ab3e8:
    if (iVar7 == (param_3 + -2) / 2) {
      iVar7 = iVar7 * 2 + 1;
      *puVar3 = *(uint *)(param_1 + iVar7 * 4);
      puVar3 = (uint *)(param_1 + iVar7 * 4);
    }
  }
  if (param_2 < iVar7) {
    iVar5 = (iVar7 + -1) / 2;
    uVar4 = *(uint *)(param_1 + iVar5 * 4);
    while (iVar6 = iVar5, uVar4 < param_4) {
      *(uint *)(param_1 + iVar7 * 4) = uVar4;
      puVar3 = (uint *)(param_1 + iVar6 * 4);
      iVar5 = (iVar6 + -1) / 2;
      if (iVar6 <= param_2) break;
      uVar4 = *(uint *)(param_1 + iVar5 * 4);
      iVar7 = iVar6;
    }
  }
LAB_001ab43a:
  *puVar3 = param_4;
  return;
}

