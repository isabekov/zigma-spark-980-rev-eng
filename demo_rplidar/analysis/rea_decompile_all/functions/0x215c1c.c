// rea decompile_all
// name: FUN_00215c1c
// address: 0x215c1c
// body: available
// range: 0x215c1c-0x215cb5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00215c1c(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar7 = param_1 + 4;
  if (*(uint *)(param_1 + 8) == 0) {
    return uVar7;
  }
  iVar4 = *param_2;
  uVar2 = *(uint *)(param_1 + 8);
  uVar5 = uVar7;
  do {
    while (uVar3 = uVar2, iVar4 <= *(int *)(uVar3 + 0x10)) {
      if (*(int *)(uVar3 + 0x10) <= iVar4) {
        uVar8 = *(uint *)(uVar3 + 0x18);
        uVar6 = param_2[2];
        uVar2 = uVar8;
        if (uVar6 <= uVar8) {
          uVar2 = uVar6;
        }
        if ((uVar2 == 0) ||
           (iVar1 = memcmp(*(void **)(uVar3 + 0x14),(void *)param_2[1],uVar2), iVar1 == 0)) {
          iVar1 = uVar8 - uVar6;
        }
        if (iVar1 < 0) break;
      }
      uVar2 = *(uint *)(uVar3 + 8);
      uVar5 = uVar3;
      if (*(uint *)(uVar3 + 8) == 0) goto LAB_00215c64;
    }
    uVar2 = *(uint *)(uVar3 + 0xc);
  } while (*(uint *)(uVar3 + 0xc) != 0);
LAB_00215c64:
  if (uVar7 != uVar5) {
    if (iVar4 < *(int *)(uVar5 + 0x10)) {
      return uVar7;
    }
    if (iVar4 <= *(int *)(uVar5 + 0x10)) {
      uVar6 = param_2[2];
      uVar3 = *(uint *)(uVar5 + 0x18);
      uVar2 = uVar6;
      if (uVar3 <= uVar6) {
        uVar2 = uVar3;
      }
      if ((uVar2 == 0) ||
         (iVar4 = memcmp((void *)param_2[1],*(void **)(uVar5 + 0x14),uVar2), iVar4 == 0)) {
        iVar4 = uVar6 - uVar3;
      }
      uVar5 = uVar5 & ~(iVar4 >> 0x20);
      if (iVar4 < 0) {
        uVar5 = uVar7;
      }
    }
  }
  return uVar5;
}

