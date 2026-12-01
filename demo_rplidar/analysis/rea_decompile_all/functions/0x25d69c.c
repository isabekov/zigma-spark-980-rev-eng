// rea decompile_all
// name: FUN_0025d69c
// address: 0x25d69c
// body: available
// range: 0x25d69c-0x25d7a5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0025d69c(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  
  uVar3 = *(uint *)(param_2 + 8);
  piVar5 = *(int **)(param_2 + 0x10);
  piVar7 = (int *)((0x20 << *(sbyte *)(param_2 + 7)) + (int)piVar5);
  if (uVar3 == 0) {
    uVar8 = 0;
  }
  else {
    uVar6 = 0;
    uVar8 = 0;
    do {
      while( true ) {
        iVar4 = uVar6 * 0x10;
        uVar6 = uVar6 + 1;
        if ((*(int *)(*(int *)(param_2 + 0xc) + iVar4 + 8) << 0x19 < 0) &&
           ((*(byte *)(*(int *)(*(int *)(param_2 + 0xc) + iVar4) + 5) & 3) != 0)) break;
        if (uVar3 <= uVar6) goto LAB_0025d6e4;
      }
      uVar8 = 1;
      FUN_0025d3cc(param_1);
      uVar3 = *(uint *)(param_2 + 8);
    } while (uVar6 < uVar3);
LAB_0025d6e4:
    piVar5 = *(int **)(param_2 + 0x10);
  }
  if (piVar5 < piVar7) {
    bVar2 = false;
    bVar1 = false;
    do {
      while (iVar4 = piVar5[2], iVar4 == 0) {
        if (piVar5[6] << 0x19 < 0) {
          FUN_0025d678(piVar5);
        }
LAB_0025d6f8:
        piVar5 = piVar5 + 8;
        if (piVar7 <= piVar5) goto LAB_0025d73a;
      }
      if (-1 < piVar5[6] << 0x19) {
LAB_0025d758:
        if ((iVar4 << 0x19 < 0) && ((*(byte *)(*piVar5 + 5) & 3) != 0)) {
          uVar8 = 1;
          FUN_0025d3cc(param_1);
        }
        goto LAB_0025d6f8;
      }
      if ((piVar5[6] & 0xfU) == 4) {
        uVar3 = FUN_0025d688(param_1);
        iVar4 = piVar5[2];
      }
      else {
        uVar3 = *(byte *)(piVar5[4] + 5) & 3;
      }
      if (uVar3 == 0) goto LAB_0025d758;
      if ((iVar4 << 0x19 < 0) && ((*(byte *)(*piVar5 + 5) & 3) != 0)) {
        bVar1 = true;
        bVar2 = bVar1;
        goto LAB_0025d6f8;
      }
      piVar5 = piVar5 + 8;
      bVar1 = true;
    } while (piVar5 < piVar7);
LAB_0025d73a:
    if (*(char *)(param_1 + 0x3d) == '\0') {
LAB_0025d78c:
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x50);
      *(int *)(param_1 + 0x50) = param_2;
      return uVar8;
    }
    if (bVar2) {
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x58);
      *(int *)(param_1 + 0x58) = param_2;
      return uVar8;
    }
    if (bVar1) {
      *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x5c);
      *(int *)(param_1 + 0x5c) = param_2;
    }
  }
  else if (*(char *)(param_1 + 0x3d) == '\0') goto LAB_0025d78c;
  return uVar8;
}

