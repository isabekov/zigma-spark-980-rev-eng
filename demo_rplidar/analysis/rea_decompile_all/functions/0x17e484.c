// rea decompile_all
// name: FUN_0017e484
// address: 0x17e484
// body: available
// range: 0x17e484-0x17e5d5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0017e484(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,int param_5)

{
  undefined8 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  uint local_54;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  
  piVar3 = (int *)param_3[1];
  if ((int *)*param_3 != piVar3) {
    piVar2 = (int *)*param_3;
    do {
      piVar7 = piVar2 + 3;
      iVar4 = piVar2[1];
      iVar6 = *piVar2;
      HintPreloadData(piVar2 + 10);
      local_54 = iVar4 - iVar6;
      if (local_54 >> 3 != 0) {
        uVar5 = 0;
        fVar9 = *(float *)(iVar4 + -8);
        fVar8 = *(float *)(iVar4 + -4);
        do {
          uVar1 = *(undefined8 *)(iVar6 + uVar5 * 8);
          fVar11 = (float)uVar1;
          iVar4 = (int)fVar11;
          fVar12 = (float)((ulonglong)uVar1 >> 0x20);
          if ((((-1 < iVar4) && (iVar4 < *(int *)(param_5 + 0xc))) &&
              (iVar10 = (int)fVar12, -1 < iVar10)) && (iVar10 < *(int *)(param_5 + 8))) {
            if ((*(char *)(**(int **)(param_5 + 0x2c) * iVar10 + *(int *)(param_5 + 0x10) + iVar4)
                 != '\0') && (iVar4 = (int)fVar9, iVar4 < *(int *)(param_5 + 0xc) && -1 < iVar4)) {
              iVar10 = (int)fVar8;
              if ((iVar10 < *(int *)(param_5 + 8) && -1 < iVar10) &&
                 (*(char *)(**(int **)(param_5 + 0x2c) * iVar10 + *(int *)(param_5 + 0x10) + iVar4)
                  != '\0')) {
                local_40 = VectorFloatToSigned((double)fVar9,(byte)(in_fpscr >> 0x16) & 3);
                local_3c = VectorFloatToSigned((double)fVar8,(byte)(in_fpscr >> 0x16) & 3);
                local_38 = VectorFloatToSigned((double)fVar11,(byte)(in_fpscr >> 0x16) & 3);
                local_34 = VectorFloatToSigned((double)fVar12,(byte)(in_fpscr >> 0x16) & 3);
                FUN_002c4fd8(param_2,&local_40,&local_38,param_4,1,8,0);
                iVar6 = *piVar2;
                local_54 = piVar2[1] - iVar6;
              }
            }
          }
          uVar5 = uVar5 + 1;
          fVar9 = fVar11;
          fVar8 = fVar12;
        } while (uVar5 < (uint)((int)local_54 >> 3));
        piVar3 = (int *)param_3[1];
      }
      piVar2 = piVar7;
    } while (piVar7 != piVar3);
  }
  return;
}

