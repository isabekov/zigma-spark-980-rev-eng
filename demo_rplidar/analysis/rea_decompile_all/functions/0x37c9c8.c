// rea decompile_all
// name: FUN_0037c9c8
// address: 0x37c9c8
// body: available
// range: 0x37c9c8-0x37ccff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0037c9c8(float param_1,int param_2,int param_3,uint param_4,uint *param_5,
                   undefined1 *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  uint in_fpscr;
  double dVar16;
  double dVar17;
  double dVar18;
  float fVar19;
  double dVar20;
  float fVar21;
  double dVar22;
  float *pfStack_105c;
  int iStack_1058;
  uint *puStack_1054;
  undefined1 *local_1050;
  uint local_104c;
  undefined1 auStack_1048 [4124];
  
  iVar11 = *(int *)(param_3 + 0x20);
  iVar10 = iVar11;
  if (*(int *)(param_3 + 0x28) != 0) {
    iVar10 = *(int *)(*(int *)(param_3 + 0x28) + param_4 * 4);
  }
  local_1050 = auStack_1048;
  local_104c = 0x1008;
  if (param_6 == (undefined1 *)0x0) {
    uVar9 = iVar11 * 0x10;
    if (uVar9 < 0x1009) {
      param_6 = local_1050;
    }
    else {
      local_104c = uVar9;
      param_6 = operator_new__(uVar9);
      local_1050 = param_6;
    }
  }
  iVar3 = iVar11 * 4;
  puVar7 = param_6 + iVar3 + iVar3;
  pfStack_105c = (float *)0x0;
  iStack_1058 = 0;
  (**(code **)(**(int **)(param_2 + 0x10) + 0x38))
            (*(int **)(param_2 + 0x10),param_3,param_4,param_6,param_6 + iVar3,&pfStack_105c,
             &iStack_1058,puVar7);
  iVar3 = (**(code **)(**(int **)(param_2 + 0x10) + 0x24))
                    (*(int **)(param_2 + 0x10),param_3,puVar7 + iVar3,puVar7);
  dVar20 = (double)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
  dVar22 = (double)param_1;
  dVar20 = dVar20 * *(double *)(param_3 + 8);
  if (iVar10 < iVar11) {
    iVar12 = iVar11 + -7;
    iVar4 = iVar10 + 1;
    bVar15 = SBORROW4(iVar11,-0x7ffffff9);
    iVar5 = iVar11 + 0x7ffffff9;
    bVar14 = iVar11 == -0x7ffffff9;
    if (-0x7ffffffa < iVar11) {
      bVar15 = SBORROW4(iVar12,iVar4);
      iVar5 = iVar12 - iVar4;
      bVar14 = iVar12 == iVar4;
    }
    iVar4 = iVar10;
    if (!(bVar14 || iVar5 < 0 != bVar15)) {
      iVar5 = iStack_1058 + (iVar10 + 0x14) * 4;
      do {
        iVar1 = iVar4 + 9;
        HintPreloadData(iVar5);
        iVar4 = iVar4 + 8;
        dVar20 = (((((((dVar20 - (double)*(float *)(iVar3 + *(int *)(iVar5 + -0x50) * 4)) -
                      (double)*(float *)(iVar3 + *(int *)(iVar5 + -0x4c) * 4)) -
                     (double)*(float *)(iVar3 + *(int *)(iVar5 + -0x48) * 4)) -
                    (double)*(float *)(iVar3 + *(int *)(iVar5 + -0x44) * 4)) -
                   (double)*(float *)(iVar3 + *(int *)(iVar5 + -0x40) * 4)) -
                  (double)*(float *)(iVar3 + *(int *)(iVar5 + -0x3c) * 4)) -
                 (double)*(float *)(iVar3 + *(int *)(iVar5 + -0x38) * 4)) -
                 (double)*(float *)(iVar3 + *(int *)(iVar5 + -0x34) * 4);
        iVar5 = iVar5 + 0x20;
      } while (iVar1 < iVar12);
    }
    piVar13 = (int *)(iStack_1058 + iVar4 * 4);
    do {
      iVar4 = iVar4 + 1;
      dVar20 = dVar20 - (double)*(float *)(iVar3 + *piVar13 * 4);
      piVar13 = piVar13 + 1;
    } while (iVar4 < iVar11);
  }
  uVar6 = 0xffffffff;
  dVar16 = 0.0;
  piVar13 = (int *)(iStack_1058 + -4);
  uVar9 = 0;
  pfVar8 = pfStack_105c;
  if (0 < iVar10 + -1) {
    do {
      piVar13 = piVar13 + 1;
      uVar2 = uVar9 + 1;
      in_fpscr = in_fpscr & 0xfffffff;
      dVar18 = (double)*(float *)(iVar3 + *piVar13 * 4);
      dVar16 = dVar16 + dVar18;
      dVar20 = dVar20 - dVar18;
      if (*pfVar8 + 2.3841858e-07 < pfVar8[1]) {
        dVar18 = (double)VectorSignedToFloat(iVar10 - uVar2,(byte)(in_fpscr >> 0x16) & 3);
        dVar17 = (double)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        dVar18 = (dVar20 * dVar20 * dVar17 + dVar16 * dVar16 * dVar18) / (dVar18 * dVar17);
        if (dVar22 < dVar18) {
          uVar6 = uVar9;
          dVar22 = dVar18;
        }
      }
      uVar9 = uVar2;
      pfVar8 = pfVar8 + 1;
    } while ((int)uVar2 < iVar10 + -1);
  }
  if ((int)uVar6 < 0) {
    param_5 = (uint *)0x0;
  }
  else {
    if (param_5 == (uint *)0x0) {
      piVar13 = *(int **)(param_2 + 0x10);
      if (*(code **)(*piVar13 + 0x48) == (code *)&LAB_0037b02c_1) {
        iVar10 = piVar13[0x27];
        puStack_1054 = *(uint **)(iVar10 + 0x38);
        if (puStack_1054 == (uint *)0x0) {
          FUN_002dddb0(iVar10,0,&puStack_1054);
        }
        else {
          uVar9 = *puStack_1054;
          iVar11 = *(int *)(iVar10 + 0x3c);
          *(uint *)(iVar10 + 0x38) = puStack_1054[1];
          *puStack_1054 = uVar9 & 0x3ffffff;
          *(int *)(iVar10 + 0x3c) = iVar11 + 1;
        }
        *puStack_1054 = 0;
        puStack_1054[6] = 0;
        puStack_1054[5] = 0;
        puStack_1054[3] = 0;
        puStack_1054[2] = 0;
        puStack_1054[4] = 0;
        puStack_1054[1] = 0x80000000;
        param_5 = puStack_1054;
      }
      else {
        param_5 = (uint *)(**(code **)(*piVar13 + 0x48))(0,piVar13,0,0,0);
      }
    }
    fVar21 = (pfStack_105c + uVar6)[1];
    fVar19 = pfStack_105c[uVar6];
    *param_5 = param_4;
    param_5[3] = (uint)(float)dVar22;
    param_5[6] = uVar6;
    param_5[2] = 0;
    param_5[5] = (uint)((fVar21 + fVar19) * 0.5);
  }
  if (local_1050 != auStack_1048 && local_1050 != (undefined1 *)0x0) {
    operator_delete__(local_1050);
  }
  return param_5;
}

