// rea decompile_all
// name: FUN_003750e8
// address: 0x3750e8
// body: available
// range: 0x3750e8-0x3754b5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_003750e8(int param_1,int param_2,int param_3,undefined1 *param_4)

{
  float *pfVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  int *piVar11;
  uint uVar12;
  uint uVar13;
  float *pfVar14;
  int *piVar15;
  uint in_fpscr;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  float fVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  float *pfStack_1068;
  int iStack_1064;
  undefined1 *local_1060;
  uint local_105c;
  undefined1 auStack_1058 [4124];
  
  local_1060 = auStack_1058;
  iVar7 = *(int *)(param_2 + 0x20);
  local_105c = 0x1008;
  if (param_4 == (undefined1 *)0x0) {
    uVar10 = iVar7 * 0xc;
    if (uVar10 < 0x1009) {
      param_4 = local_1060;
    }
    else {
      local_105c = uVar10;
      param_4 = operator_new__(uVar10);
      local_1060 = param_4;
    }
  }
  iVar7 = iVar7 * 4;
  pfStack_1068 = (float *)0x0;
  iStack_1064 = 0;
  (**(code **)(**(int **)(param_1 + 0x10) + 0x38))
            (*(int **)(param_1 + 0x10),param_2,param_3,param_4,param_4 + iVar7,&pfStack_1068,
             &iStack_1064,param_4 + iVar7 + iVar7);
  iVar7 = FUN_003744c4(*(undefined4 *)(param_1 + 0x18));
  piVar15 = *(int **)(param_1 + 0x10);
  iVar3 = *(int *)(iVar7 + 0x10);
  iVar8 = *(int *)(param_2 + 0x20);
  iVar7 = *(int *)(piVar15[0x16] + 0x10);
  if (*(int *)(param_2 + 0x28) != 0) {
    iVar8 = *(int *)(*(int *)(param_2 + 0x28) + param_3 * 4);
  }
  if (iVar8 < 1) {
    dVar16 = 0.0;
    dVar36 = dVar16;
  }
  else {
    dVar35 = 0.0;
    dVar36 = dVar35;
    if (iVar8 < 9) {
      iVar6 = 0;
    }
    else {
      iVar6 = 0;
      iVar4 = iStack_1064 + 0x2c;
      do {
        iVar6 = iVar6 + 8;
        uVar13 = (uint)*(char *)(iVar7 + *(int *)(iVar4 + -0x2c));
        uVar12 = (uint)*(char *)(iVar7 + *(int *)(iVar4 + -0x28));
        uVar10 = (uint)*(char *)(iVar7 + *(int *)(iVar4 + -0x24));
        dVar24 = *(double *)(iVar3 + *(int *)(iVar4 + -0x2c) * 8);
        dVar30 = (double)VectorSignedToFloat(uVar13,(byte)(in_fpscr >> 0x16) & 3);
        dVar37 = (double)VectorSignedToFloat(uVar13 & 1,(byte)(in_fpscr >> 0x16) & 3);
        dVar16 = *(double *)(iVar3 + *(int *)(iVar4 + -0x28) * 8);
        dVar19 = (double)VectorSignedToFloat(uVar12 & 1,(byte)(in_fpscr >> 0x16) & 3);
        dVar31 = (double)VectorSignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
        dVar40 = *(double *)(iVar3 + *(int *)(iVar4 + -0x24) * 8);
        dVar27 = (double)VectorSignedToFloat(uVar10 & 1,(byte)(in_fpscr >> 0x16) & 3);
        dVar25 = (double)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        uVar10 = (uint)*(char *)(iVar7 + *(int *)(iVar4 + -0x20));
        dVar38 = *(double *)(iVar3 + *(int *)(iVar4 + -0x20) * 8);
        dVar20 = (double)VectorSignedToFloat(uVar10 & 1,(byte)(in_fpscr >> 0x16) & 3);
        dVar32 = (double)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        uVar10 = (uint)*(char *)(iVar7 + *(int *)(iVar4 + -0x1c));
        HintPreloadData(iVar4);
        dVar42 = *(double *)(iVar3 + *(int *)(iVar4 + -0x1c) * 8);
        dVar28 = (double)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        dVar17 = (double)VectorSignedToFloat(uVar10 & 1,(byte)(in_fpscr >> 0x16) & 3);
        uVar10 = (uint)*(char *)(iVar7 + *(int *)(iVar4 + -0x18));
        dVar41 = *(double *)(iVar3 + *(int *)(iVar4 + -0x18) * 8);
        dVar21 = (double)VectorSignedToFloat(uVar10 & 1,(byte)(in_fpscr >> 0x16) & 3);
        dVar33 = (double)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        uVar10 = (uint)*(char *)(iVar7 + *(int *)(iVar4 + -0x14));
        dVar18 = *(double *)(iVar3 + *(int *)(iVar4 + -0x14) * 8);
        dVar39 = (double)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        dVar26 = (double)VectorSignedToFloat(uVar10 & 1,(byte)(in_fpscr >> 0x16) & 3);
        uVar10 = (uint)*(char *)(iVar7 + *(int *)(iVar4 + -0x10));
        dVar22 = *(double *)(iVar3 + *(int *)(iVar4 + -0x10) * 8);
        dVar29 = (double)VectorSignedToFloat(uVar10 & 1,(byte)(in_fpscr >> 0x16) & 3);
        dVar34 = (double)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        dVar36 = dVar36 + dVar37 * dVar24 + dVar19 * dVar16 + dVar27 * dVar40 + dVar20 * dVar38 +
                 dVar17 * dVar42 + dVar21 * dVar41 + dVar26 * dVar18 + dVar29 * dVar22;
        dVar35 = dVar35 + dVar30 * dVar24 + dVar31 * dVar16 + dVar25 * dVar40 + dVar32 * dVar38 +
                 dVar28 * dVar42 + dVar33 * dVar41 + dVar39 * dVar18 + dVar34 * dVar22;
        iVar4 = iVar4 + 0x20;
      } while (iVar6 != (iVar8 - 9U & 0xfffffff8) + 8);
    }
    piVar11 = (int *)(iStack_1064 + iVar6 * 4);
    do {
      iVar6 = iVar6 + 1;
      uVar10 = (uint)*(char *)(iVar7 + *piVar11);
      dVar16 = *(double *)(iVar3 + *piVar11 * 8);
      dVar18 = (double)VectorSignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
      dVar17 = (double)VectorSignedToFloat(uVar10 & 1,(byte)(in_fpscr >> 0x16) & 3);
      dVar35 = dVar35 + dVar18 * dVar16;
      dVar36 = dVar36 + dVar17 * dVar16;
      piVar11 = piVar11 + 1;
    } while (iVar6 < iVar8);
    dVar16 = (dVar36 + dVar35) * 0.5;
    dVar36 = (dVar36 - dVar35) * 0.5;
  }
  if (1 < iVar8) {
    dVar18 = 0.0;
    uVar5 = 0;
    iVar6 = 0;
    iVar4 = -1;
    piVar11 = (int *)(iStack_1064 + -4);
    pfVar9 = pfStack_1068;
    pfVar14 = pfStack_1068;
    dVar17 = dVar18;
    dVar35 = *(double *)(param_2 + 0x38);
    do {
      while( true ) {
        piVar11 = piVar11 + 1;
        cVar2 = *(char *)(iVar7 + *piVar11);
        dVar19 = *(double *)(iVar3 + *piVar11 * 8);
        if (cVar2 < '\0') break;
        if (cVar2 != '\0') {
          dVar17 = dVar17 + dVar19;
          dVar16 = dVar16 - dVar19;
          if ((dVar35 < dVar17 + dVar36) && (*pfVar9 + 2.3841858e-07 < pfVar9[1])) {
            uVar5 = 1;
            iVar4 = iVar6;
            dVar35 = dVar17 + dVar36;
          }
        }
LAB_003753bc:
        iVar6 = iVar6 + 1;
        pfVar14 = pfVar14 + 1;
        pfVar9 = pfVar9 + 1;
        if (iVar6 == iVar8 + -1) goto LAB_00375426;
      }
      dVar18 = dVar18 + dVar19;
      dVar36 = dVar36 - dVar19;
      if (dVar18 + dVar16 <= dVar35) goto LAB_003753bc;
      fVar23 = *pfVar14;
      pfVar9 = pfVar9 + 1;
      pfVar1 = pfVar14 + 1;
      pfVar14 = pfVar14 + 1;
      if (fVar23 + 2.3841858e-07 < *pfVar1) {
        uVar5 = 0;
        dVar35 = dVar18 + dVar16;
        iVar4 = iVar6;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != iVar8 + -1);
LAB_00375426:
    if ((iVar4 != -1) && (*(double *)(param_2 + 0x38) < dVar35)) {
      uVar5 = (**(code **)(*piVar15 + 0x48))
                        (((pfStack_1068 + iVar4)[1] + pfStack_1068[iVar4]) * 0.5,piVar15,param_3,
                         iVar4,uVar5);
      goto LAB_0037545e;
    }
  }
  uVar5 = 0;
LAB_0037545e:
  if (local_1060 != (undefined1 *)0x0 && local_1060 != auStack_1058) {
    operator_delete__(local_1060);
  }
  return uVar5;
}

