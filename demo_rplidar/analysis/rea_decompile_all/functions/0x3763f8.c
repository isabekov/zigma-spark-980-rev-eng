// rea decompile_all
// name: FUN_003763f8
// address: 0x3763f8
// body: available
// range: 0x3763f8-0x37692b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003763f8(int param_1,int *param_2)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  int iVar14;
  void *__s;
  int iVar15;
  int *piVar16;
  double *pdVar17;
  int iVar18;
  int iVar19;
  uint in_fpscr;
  double dVar20;
  double dVar21;
  float fVar22;
  double dVar23;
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
  undefined8 uVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  float fVar40;
  double dVar41;
  undefined4 local_1070;
  undefined4 uStack_106c;
  undefined4 local_1068;
  undefined4 uStack_1064;
  undefined1 *local_1060;
  uint local_105c;
  undefined1 auStack_1058 [4124];
  
  iVar15 = param_2[8];
  iVar3 = FUN_003744c0(*(undefined4 *)(param_1 + 0x18));
  piVar8 = *(int **)(param_1 + 0x10);
  iVar3 = *(int *)(iVar3 + 0x10);
  if (*(char *)((int)piVar8 + 0x22) == '\0') {
    iVar13 = 0xc;
  }
  else {
    iVar13 = 8;
  }
  local_105c = iVar15 * iVar13;
  local_1060 = auStack_1058;
  if (local_105c < 0x1009) {
    local_105c = 0x1008;
  }
  else {
    local_1060 = operator_new__(local_105c);
    piVar8 = *(int **)(param_1 + 0x10);
  }
  puVar12 = local_1060;
  iVar13 = (**(code **)(*piVar8 + 0x2c))(piVar8,param_2,local_1060);
  iVar4 = FUN_003744c4(*(undefined4 *)(param_1 + 0x18));
  iVar4 = *(int *)(iVar4 + 0x10);
  local_1070 = 0;
  uStack_106c = 0;
  local_1068 = 0;
  uStack_1064 = 0;
  iVar5 = FUN_00375880(*(undefined4 *)(param_1 + 0x18));
  piVar8 = *(int **)(param_1 + 0x10);
  if (*(char *)((int)piVar8 + 0x22) == '\0') {
    puVar12 = puVar12 + iVar15 * 4;
    iVar5 = (**(code **)(*piVar8 + 0x24))(piVar8,param_2,puVar12,puVar12 + iVar15 * 4);
    dVar38 = 0.0;
    dVar33 = dVar38;
    dVar28 = dVar38;
    if (0 < iVar15) {
      if (iVar15 < 9) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        iVar6 = iVar13 + 0x28;
        iVar11 = iVar5 + 0x28;
        iVar9 = iVar4 + 0x50;
        do {
          iVar14 = iVar14 + 8;
          HintPreloadData(iVar6);
          dVar29 = (double)*(float *)(iVar11 + -0x28);
          HintPreloadData(iVar11);
          dVar20 = (double)*(float *)(iVar11 + -0x24);
          dVar23 = *(double *)(iVar3 + *(int *)(iVar6 + -0x28) * 8);
          iVar10 = *(int *)(iVar6 + -0x24);
          *(double *)(iVar9 + -0x50) = dVar23;
          fVar22 = *(float *)(iVar11 + -0x20);
          fVar40 = *(float *)(iVar11 + -0x18);
          dVar30 = *(double *)(iVar3 + iVar10 * 8);
          iVar10 = *(int *)(iVar6 + -0x20);
          *(double *)(iVar9 + -0x48) = dVar30;
          dVar35 = (double)fVar22;
          dVar41 = (double)fVar40;
          dVar25 = *(double *)(iVar3 + iVar10 * 8);
          iVar10 = *(int *)(iVar6 + -0x1c);
          dVar26 = (double)*(float *)(iVar11 + -0x1c);
          *(double *)(iVar9 + -0x40) = dVar25;
          fVar22 = *(float *)(iVar11 + -0x14);
          dVar36 = *(double *)(iVar3 + iVar10 * 8);
          iVar10 = *(int *)(iVar6 + -0x18);
          *(double *)(iVar9 + -0x38) = dVar36;
          dVar39 = (double)fVar22;
          dVar27 = *(double *)(iVar3 + iVar10 * 8);
          iVar10 = *(int *)(iVar6 + -0x14);
          *(double *)(iVar9 + -0x30) = dVar27;
          dVar31 = *(double *)(iVar3 + iVar10 * 8);
          iVar10 = *(int *)(iVar6 + -0x10);
          dVar21 = (double)*(float *)(iVar11 + -0x10);
          *(double *)(iVar9 + -0x28) = dVar31;
          dVar37 = *(double *)(iVar3 + iVar10 * 8);
          HintPreloadData(iVar9);
          *(double *)(iVar9 + -0x20) = dVar37;
          HintPreloadData(iVar9 + 0x20);
          dVar24 = (double)*(float *)(iVar11 + -0xc);
          dVar32 = *(double *)(iVar3 + *(int *)(iVar6 + -0xc) * 8);
          *(double *)(iVar9 + -0x18) = dVar32;
          dVar38 = dVar38 + dVar23 * dVar29 + dVar20 * dVar30 + dVar25 * dVar35 + dVar36 * dVar26 +
                   dVar27 * dVar41 + dVar31 * dVar39 + dVar37 * dVar21 + dVar32 * dVar24;
          dVar28 = dVar23 + dVar28 + dVar30 + dVar25 + dVar36 + dVar27 + dVar31 + dVar37 + dVar32;
          dVar33 = dVar33 + dVar29 * dVar29 * dVar23 + dVar20 * dVar20 * dVar30 +
                   dVar35 * dVar35 * dVar25 + dVar26 * dVar26 * dVar36 + dVar41 * dVar41 * dVar27 +
                   dVar39 * dVar39 * dVar31 + dVar21 * dVar21 * dVar37 + dVar24 * dVar24 * dVar32;
          iVar6 = iVar6 + 0x20;
          iVar11 = iVar11 + 0x20;
          iVar9 = iVar9 + 0x40;
        } while (iVar14 != (iVar15 - 9U & 0xfffffff8) + 8);
      }
      pfVar7 = (float *)(iVar5 + iVar14 * 4);
      pdVar17 = (double *)(iVar4 + iVar14 * 8);
      piVar8 = (int *)(iVar13 + iVar14 * 4);
      do {
        fVar22 = *pfVar7;
        pfVar7 = pfVar7 + 1;
        iVar14 = iVar14 + 1;
        dVar21 = (double)fVar22;
        dVar20 = *(double *)(iVar3 + *piVar8 * 8);
        *pdVar17 = dVar20;
        pdVar17 = pdVar17 + 1;
        dVar28 = dVar28 + dVar20;
        dVar38 = dVar38 + dVar21 * dVar20;
        dVar33 = dVar33 + dVar21 * dVar21 * dVar20;
        piVar8 = piVar8 + 1;
      } while (iVar14 < iVar15);
    }
    dVar20 = 0.0;
    dVar21 = 1.0 / dVar28;
    dVar23 = (double)VectorSignedToFloat(iVar15,(byte)(in_fpscr >> 0x16) & 3);
    *(double *)(param_2 + 2) = dVar21 * dVar38;
    *(double *)(param_2 + 0x14) =
         dVar21 * dVar23 * dVar23 * dVar21 * (dVar33 - dVar21 * dVar38 * dVar38);
  }
  else {
    iVar14 = *(int *)(iVar5 + 0x1c);
    piVar8 = (int *)(**(code **)(*piVar8 + 0x28))(piVar8,param_2,puVar12 + iVar15 * 4);
    iVar5 = FUN_0037d3c0(*(undefined4 *)(param_1 + 0x10));
    __s = *(void **)(*(int *)(*(int *)(param_1 + 0x10) + 0x50) + 0x10);
    if (0 < iVar5) {
      memset(__s,0,iVar5 << 2);
    }
    if (iVar15 < 1) {
      dVar28 = 0.0;
      iVar3 = 0;
      dVar20 = dVar28;
    }
    else {
      if (iVar15 < 5) {
        iVar5 = 0;
      }
      else {
        iVar5 = 0;
        iVar6 = iVar13 + 0x20;
        iVar11 = iVar4 + 0x40;
        piVar16 = piVar8;
        do {
          iVar18 = *piVar16;
          iVar5 = iVar5 + 4;
          HintPreloadData(iVar6);
          HintPreloadData(iVar11);
          dVar33 = *(double *)(auStack_1058 + iVar18 * 8 + -0x18);
          dVar28 = *(double *)(iVar3 + *(int *)(iVar6 + -0x20) * 8);
          *(int *)((int)__s + iVar18 * 4) = *(int *)((int)__s + iVar18 * 4) + 1;
          iVar19 = piVar16[1];
          iVar9 = *(int *)(iVar6 + -0x1c);
          *(double *)(iVar11 + -0x40) = dVar28;
          iVar10 = *(int *)((int)__s + iVar19 * 4);
          *(double *)(auStack_1058 + iVar18 * 8 + -0x18) = dVar33 + dVar28;
          dVar28 = *(double *)(iVar3 + iVar9 * 8);
          dVar33 = *(double *)(auStack_1058 + iVar19 * 8 + -0x18);
          *(int *)((int)__s + iVar19 * 4) = iVar10 + 1;
          iVar18 = piVar16[2];
          iVar9 = *(int *)(iVar6 + -0x18);
          *(double *)(iVar11 + -0x38) = dVar28;
          iVar10 = *(int *)((int)__s + iVar18 * 4);
          *(double *)(auStack_1058 + iVar19 * 8 + -0x18) = dVar33 + dVar28;
          dVar28 = *(double *)(iVar3 + iVar9 * 8);
          dVar33 = *(double *)(auStack_1058 + iVar18 * 8 + -0x18);
          *(int *)((int)__s + iVar18 * 4) = iVar10 + 1;
          iVar10 = piVar16[3];
          iVar9 = *(int *)(iVar6 + -0x14);
          *(double *)(iVar11 + -0x30) = dVar28;
          *(double *)(auStack_1058 + iVar18 * 8 + -0x18) = dVar33 + dVar28;
          dVar28 = *(double *)(iVar3 + iVar9 * 8);
          iVar9 = *(int *)((int)__s + iVar10 * 4);
          *(double *)(auStack_1058 + iVar10 * 8 + -0x18) =
               *(double *)(auStack_1058 + iVar10 * 8 + -0x18) + dVar28;
          *(int *)((int)__s + iVar10 * 4) = iVar9 + 1;
          *(double *)(iVar11 + -0x28) = dVar28;
          iVar6 = iVar6 + 0x10;
          iVar11 = iVar11 + 0x20;
          piVar16 = piVar16 + 4;
        } while (iVar5 != (iVar15 - 5U & 0xfffffffc) + 4);
      }
      pdVar17 = (double *)(iVar4 + iVar5 * 8);
      piVar16 = (int *)(iVar13 + iVar5 * 4);
      piVar8 = piVar8 + iVar5;
      do {
        iVar13 = *piVar8;
        iVar5 = iVar5 + 1;
        dVar28 = *(double *)(auStack_1058 + iVar13 * 8 + -0x18);
        dVar33 = *(double *)(iVar3 + *piVar16 * 8);
        *(int *)((int)__s + iVar13 * 4) = *(int *)((int)__s + iVar13 * 4) + 1;
        *pdVar17 = dVar33;
        pdVar17 = pdVar17 + 1;
        *(double *)(auStack_1058 + iVar13 * 8 + -0x18) = dVar28 + dVar33;
        piVar16 = piVar16 + 1;
        piVar8 = piVar8 + 1;
      } while (iVar5 < iVar15);
      dVar20 = (double)CONCAT44(uStack_1064,local_1068);
      dVar28 = (double)CONCAT44(uStack_106c,local_1070);
      uVar1 = in_fpscr & 0xfffffff | (uint)(dVar20 < dVar28) << 0x1f |
              (uint)(dVar20 == dVar28) << 0x1e;
      in_fpscr = uVar1 | (uint)(NAN(dVar20) || NAN(dVar28)) << 0x1c;
      bVar2 = (byte)(uVar1 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        iVar3 = 0;
      }
      else {
        iVar3 = 1;
      }
    }
    *param_2 = iVar3;
    if (iVar14 == 0) {
      uVar34 = VectorSignedToFloat(iVar3 * 2 + -1,(byte)(in_fpscr >> 0x16) & 3);
      *(undefined8 *)(param_2 + 2) = uVar34;
    }
    else {
      dVar33 = dVar20 / (dVar20 + dVar28);
      if (dVar33 < 1e-05) {
        dVar33 = 1.000010000100001e-05;
      }
      else if (dVar33 <= 0.99999) {
        dVar33 = dVar33 / (1.0 - dVar33);
      }
      else {
        dVar33 = 99999.0000004551;
      }
      dVar33 = log(dVar33);
      *(double *)(param_2 + 2) = dVar33 * 0.5;
    }
  }
  pdVar17 = (double *)(iVar4 + iVar15 * 8);
  *pdVar17 = dVar28;
  pdVar17[1] = dVar20;
  if (local_1060 != (undefined1 *)0x0 && local_1060 != auStack_1058) {
    operator_delete__(local_1060);
  }
  return;
}

