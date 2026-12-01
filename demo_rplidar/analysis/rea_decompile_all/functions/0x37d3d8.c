// rea decompile_all
// name: FUN_0037d3d8
// address: 0x37d3d8
// body: available
// range: 0x37d3d8-0x37d92d inclusive
// range: 0x37d940-0x37db81 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0037d3d8(float param_1,int param_2,int param_3,uint param_4,uint *param_5,
                   undefined1 *param_6)

{
  byte bVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  double *pdVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int *piVar15;
  float *pfVar16;
  code *pcVar17;
  undefined4 *puVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  undefined1 *puVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  bool bVar26;
  bool bVar27;
  uint in_fpscr;
  double dVar28;
  double dVar29;
  double dVar30;
  float fVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  float fVar35;
  undefined4 uVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  int *local_1084;
  uint *local_1080;
  float *pfStack_1074;
  int iStack_1070;
  uint *puStack_106c;
  undefined1 *local_1068;
  uint local_1064;
  undefined1 auStack_1060 [4124];
  
  iVar14 = *(int *)(param_3 + 0x20);
  if (*(int *)(param_3 + 0x28) == 0) {
    iVar9 = iVar14;
  }
  else {
    iVar9 = *(int *)(*(int *)(param_3 + 0x28) + param_4 * 4);
  }
  iVar2 = FUN_0037d3c0(*(undefined4 *)(param_2 + 0x10));
  uVar20 = iVar2 * 8;
  local_1068 = auStack_1060;
  if (uVar20 < 0x1009) {
    local_1064 = 0x1008;
    puVar3 = local_1068;
  }
  else {
    local_1064 = uVar20;
    puVar3 = operator_new__(uVar20);
  }
  local_1068 = puVar3;
  if (param_6 == (undefined1 *)0x0) {
    uVar13 = uVar20 + iVar14 * 0x10;
    if (local_1064 < uVar13) {
      if (puVar3 != auStack_1060) {
        operator_delete__(puVar3);
        local_1068 = auStack_1060;
      }
      local_1064 = uVar13;
      if (uVar13 < 0x1009) {
        puVar3 = auStack_1060;
      }
      else {
        puVar3 = operator_new__(uVar13);
        local_1068 = puVar3;
      }
    }
    param_6 = puVar3 + uVar20;
  }
  iVar21 = iVar14 * 4;
  puVar22 = param_6 + iVar21;
  pfStack_1074 = (float *)0x0;
  iStack_1070 = 0;
  (**(code **)(**(int **)(param_2 + 0x10) + 0x38))
            (*(int **)(param_2 + 0x10),param_3,param_4,param_6,puVar22,&pfStack_1074,&iStack_1070,
             puVar22 + iVar21);
  local_1084 = *(int **)(param_2 + 0x10);
  pcVar17 = *(code **)(*local_1084 + 0x28);
  if (pcVar17 == (code *)&LAB_003796e4_1) {
    if (*(char *)((int)local_1084 + 0x22) != '\0') {
      iVar21 = (**(code **)(*local_1084 + 0x34))(local_1084,param_3,local_1084[3]);
      goto LAB_0037d4b4;
    }
    iVar21 = 0;
  }
  else {
    iVar21 = (*pcVar17)(local_1084,param_3,puVar22 + iVar21 + iVar21);
LAB_0037d4b4:
    local_1084 = *(int **)(param_2 + 0x10);
  }
  puVar10 = (undefined4 *)(puVar3 + iVar2 * 4);
  dVar38 = (double)param_1;
  puVar18 = *(undefined4 **)(local_1084[0x14] + 0x10);
  iVar24 = 0;
  if (*(char *)((int)local_1084 + 0x21) != '\0') {
    iVar24 = *(int *)(local_1084[0x1b] + 0x10);
  }
  if (0 < iVar2) {
    if (iVar2 < 9) {
      iVar12 = 0;
    }
    else {
      iVar12 = 0;
      puVar4 = puVar10;
      puVar22 = puVar3 + 0x50;
      puVar5 = puVar18;
      do {
        *(undefined4 *)(puVar22 + -0x50) = 0;
        iVar12 = iVar12 + 8;
        HintPreloadData(puVar22);
        *puVar4 = *puVar5;
        *(undefined4 *)(puVar22 + -0x4c) = 0;
        puVar4[1] = puVar5[1];
        *(undefined4 *)(puVar22 + -0x48) = 0;
        puVar4[2] = puVar5[2];
        *(undefined4 *)(puVar22 + -0x44) = 0;
        puVar4[3] = puVar5[3];
        *(undefined4 *)(puVar22 + -0x40) = 0;
        puVar4[4] = puVar5[4];
        *(undefined4 *)(puVar22 + -0x3c) = 0;
        puVar4[5] = puVar5[5];
        *(undefined4 *)(puVar22 + -0x38) = 0;
        puVar4[6] = puVar5[6];
        *(undefined4 *)(puVar22 + -0x34) = 0;
        puVar4[7] = puVar5[7];
        puVar4 = puVar4 + 8;
        puVar22 = puVar22 + 0x20;
        puVar5 = puVar5 + 8;
      } while (iVar12 != (iVar2 - 9U & 0xfffffff8) + 8);
    }
    puVar4 = (undefined4 *)(puVar3 + iVar12 * 4);
    puVar5 = puVar10 + iVar12;
    puVar18 = puVar18 + iVar12;
    do {
      *puVar4 = 0;
      iVar12 = iVar12 + 1;
      *puVar5 = *puVar18;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
      puVar18 = puVar18 + 1;
    } while (iVar12 < iVar2);
  }
  iVar12 = iStack_1070;
  if (iVar9 < iVar14) {
    iVar23 = iVar14 + -7;
    iVar6 = iVar9 + 1;
    bVar27 = SBORROW4(iVar14,-0x7ffffff9);
    iVar7 = iVar14 + 0x7ffffff9;
    bVar26 = iVar14 == -0x7ffffff9;
    if (-0x7ffffffa < iVar14) {
      bVar27 = SBORROW4(iVar23,iVar6);
      iVar7 = iVar23 - iVar6;
      bVar26 = iVar23 == iVar6;
    }
    iVar6 = iVar9;
    if (!(bVar26 || iVar7 < 0 != bVar27)) {
      iVar7 = iStack_1070 + (iVar9 + 0xf) * 4;
      do {
        HintPreloadData(iVar7);
        iVar11 = iVar6 + 9;
        iVar6 = iVar6 + 8;
        iVar19 = *(int *)(iVar21 + *(int *)(iVar7 + -0x3c) * 4);
        puVar10[iVar19] = puVar10[iVar19] + -1;
        iVar19 = *(int *)(iVar21 + *(int *)(iVar7 + -0x38) * 4);
        puVar10[iVar19] = puVar10[iVar19] + -1;
        iVar19 = *(int *)(iVar21 + *(int *)(iVar7 + -0x34) * 4);
        puVar10[iVar19] = puVar10[iVar19] + -1;
        iVar19 = *(int *)(iVar21 + *(int *)(iVar7 + -0x30) * 4);
        puVar10[iVar19] = puVar10[iVar19] + -1;
        iVar19 = *(int *)(iVar21 + *(int *)(iVar7 + -0x2c) * 4);
        puVar10[iVar19] = puVar10[iVar19] + -1;
        iVar19 = *(int *)(iVar21 + *(int *)(iVar7 + -0x28) * 4);
        puVar10[iVar19] = puVar10[iVar19] + -1;
        iVar19 = *(int *)(iVar21 + *(int *)(iVar7 + -0x24) * 4);
        puVar10[iVar19] = puVar10[iVar19] + -1;
        iVar19 = *(int *)(iVar21 + *(int *)(iVar7 + -0x20) * 4);
        puVar10[iVar19] = puVar10[iVar19] + -1;
        iVar7 = iVar7 + 0x20;
      } while (iVar11 < iVar23);
    }
    piVar15 = (int *)(iVar12 + iVar6 * 4);
    do {
      iVar6 = iVar6 + 1;
      iVar12 = *(int *)(iVar21 + *piVar15 * 4);
      puVar10[iVar12] = puVar10[iVar12] + -1;
      piVar15 = piVar15 + 1;
    } while (iVar6 < iVar14);
  }
  if (iVar24 == 0) {
    if (iVar2 < 1) {
      dVar39 = 0.0;
    }
    else {
      if (iVar2 < 9) {
        dVar39 = 0.0;
        iVar14 = 0;
      }
      else {
        dVar39 = 0.0;
        iVar14 = 0;
        puVar18 = puVar10 + 0x17;
        do {
          iVar14 = iVar14 + 8;
          HintPreloadData(puVar18);
          dVar33 = (double)VectorSignedToFloat(puVar18[-0x17],(byte)(in_fpscr >> 0x16) & 3);
          dVar32 = (double)VectorSignedToFloat(puVar18[-0x16],(byte)(in_fpscr >> 0x16) & 3);
          dVar29 = (double)VectorSignedToFloat(puVar18[-0x15],(byte)(in_fpscr >> 0x16) & 3);
          dVar28 = (double)VectorSignedToFloat(puVar18[-0x14],(byte)(in_fpscr >> 0x16) & 3);
          dVar41 = (double)VectorSignedToFloat(puVar18[-0x10],(byte)(in_fpscr >> 0x16) & 3);
          dVar30 = (double)VectorSignedToFloat(puVar18[-0x13],(byte)(in_fpscr >> 0x16) & 3);
          dVar34 = (double)VectorSignedToFloat(puVar18[-0x12],(byte)(in_fpscr >> 0x16) & 3);
          dVar40 = (double)VectorSignedToFloat(puVar18[-0x11],(byte)(in_fpscr >> 0x16) & 3);
          dVar39 = dVar39 + dVar33 * dVar33 + dVar32 * dVar32 + dVar29 * dVar29 + dVar28 * dVar28 +
                   dVar30 * dVar30 + dVar34 * dVar34 + dVar40 * dVar40 + dVar41 * dVar41;
          puVar18 = puVar18 + 8;
        } while ((iVar2 - 9U & 0xfffffff8) + 8 != iVar14);
      }
      puVar18 = puVar10 + iVar14;
      do {
        uVar36 = *puVar18;
        puVar18 = puVar18 + 1;
        iVar14 = iVar14 + 1;
        dVar29 = (double)VectorSignedToFloat(uVar36,(byte)(in_fpscr >> 0x16) & 3);
        dVar39 = dVar39 + dVar29 * dVar29;
      } while (iVar14 < iVar2);
    }
    dVar29 = 0.0;
    uVar20 = 0xffffffff;
    piVar15 = (int *)(iStack_1070 + -4);
    pfVar16 = pfStack_1074;
    uVar13 = 0;
    while ((int)uVar13 < iVar9 + -1) {
      piVar15 = piVar15 + 1;
      uVar25 = uVar13 + 1;
      fVar31 = *pfVar16;
      pfVar16 = pfVar16 + 1;
      iVar14 = *(int *)(iVar21 + *piVar15 * 4);
      fVar35 = *pfVar16;
      iVar2 = *(int *)(puVar3 + iVar14 * 4);
      iVar24 = puVar10[iVar14];
      *(int *)(puVar3 + iVar14 * 4) = iVar2 + 1;
      in_fpscr = in_fpscr & 0xfffffff;
      dVar28 = (double)VectorSignedToFloat(iVar2 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
      puVar10[iVar14] = iVar24 + -1;
      dVar30 = (double)VectorSignedToFloat(iVar24 * 2 + -1,(byte)(in_fpscr >> 0x16) & 3);
      dVar29 = dVar29 + dVar28;
      dVar39 = dVar39 - dVar30;
      if (fVar31 + 2.3841858e-07 < fVar35) {
        dVar28 = (double)VectorSignedToFloat(iVar9 - uVar25,(byte)(in_fpscr >> 0x16) & 3);
        dVar30 = (double)VectorSignedToFloat(uVar25,(byte)(in_fpscr >> 0x16) & 3);
        dVar28 = (dVar39 * dVar30 + dVar29 * dVar28) / (dVar28 * dVar30);
        if (dVar38 < dVar28) {
          uVar20 = uVar13;
          dVar38 = dVar28;
        }
      }
      uVar13 = uVar25;
    }
LAB_0037d88a:
    if (-1 < (int)uVar20) {
      local_1080 = param_5;
      if (param_5 == (uint *)0x0) {
        if (*(code **)(*local_1084 + 0x48) == (code *)&LAB_0037b02c_1) {
          iVar14 = local_1084[0x27];
          puStack_106c = *(uint **)(iVar14 + 0x38);
          if (puStack_106c == (uint *)0x0) {
            FUN_002dddb0(iVar14,0,&puStack_106c);
          }
          else {
            uVar13 = *puStack_106c;
            iVar9 = *(int *)(iVar14 + 0x3c);
            *(uint *)(iVar14 + 0x38) = puStack_106c[1];
            *puStack_106c = uVar13 & 0x3ffffff;
            *(int *)(iVar14 + 0x3c) = iVar9 + 1;
          }
          *puStack_106c = 0;
          puStack_106c[6] = 0;
          puStack_106c[5] = 0;
          puStack_106c[3] = 0;
          puStack_106c[2] = 0;
          puStack_106c[4] = 0;
          puStack_106c[1] = 0x80000000;
          local_1080 = puStack_106c;
        }
        else {
          local_1080 = (uint *)(**(code **)(*local_1084 + 0x48))(0,local_1084,0,0);
        }
      }
      *local_1080 = param_4;
      fVar31 = (pfStack_1074 + uVar20)[1];
      fVar35 = pfStack_1074[uVar20];
      local_1080[3] = (uint)(float)dVar38;
      local_1080[6] = uVar20;
      local_1080[2] = 0;
      local_1080[5] = (uint)((fVar31 + fVar35) * 0.5);
      goto LAB_0037d8d0;
    }
  }
  else {
    if (iVar2 < 1) {
      dVar29 = 0.0;
      dVar39 = dVar29;
    }
    else {
      dVar29 = 0.0;
      dVar39 = dVar29;
      if (iVar2 < 9) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        puVar18 = puVar10;
        iVar12 = iVar24 + 0x70;
        do {
          iVar14 = iVar14 + 8;
          dVar30 = (double)VectorSignedToFloat(*puVar18,(byte)(in_fpscr >> 0x16) & 3);
          dVar40 = (double)VectorSignedToFloat(puVar18[2],(byte)(in_fpscr >> 0x16) & 3);
          dVar30 = dVar30 * *(double *)(iVar12 + -0x70);
          dVar40 = dVar40 * *(double *)(iVar12 + -0x60);
          dVar28 = (double)VectorSignedToFloat(puVar18[1],(byte)(in_fpscr >> 0x16) & 3);
          dVar28 = dVar28 * *(double *)(iVar12 + -0x68);
          dVar41 = (double)VectorSignedToFloat(puVar18[3],(byte)(in_fpscr >> 0x16) & 3);
          HintPreloadData(iVar12);
          dVar41 = dVar41 * *(double *)(iVar12 + -0x58);
          HintPreloadData(iVar12 + 0x20);
          dVar33 = (double)VectorSignedToFloat(puVar18[4],(byte)(in_fpscr >> 0x16) & 3);
          dVar33 = dVar33 * *(double *)(iVar12 + -0x50);
          dVar32 = (double)VectorSignedToFloat(puVar18[6],(byte)(in_fpscr >> 0x16) & 3);
          dVar34 = (double)VectorSignedToFloat(puVar18[5],(byte)(in_fpscr >> 0x16) & 3);
          dVar37 = (double)VectorSignedToFloat(puVar18[7],(byte)(in_fpscr >> 0x16) & 3);
          dVar34 = dVar34 * *(double *)(iVar12 + -0x48);
          dVar32 = dVar32 * *(double *)(iVar12 + -0x40);
          dVar37 = dVar37 * *(double *)(iVar12 + -0x38);
          dVar29 = dVar37 + dVar32 + dVar34 + dVar33 + dVar41 + dVar40 + dVar30 + dVar29 + dVar28;
          dVar39 = dVar39 + dVar30 * dVar30 + dVar28 * dVar28 + dVar40 * dVar40 + dVar41 * dVar41 +
                   dVar33 * dVar33 + dVar34 * dVar34 + dVar32 * dVar32 + dVar37 * dVar37;
          puVar18 = puVar18 + 8;
          iVar12 = iVar12 + 0x40;
        } while (iVar14 != (iVar2 - 9U & 0xfffffff8) + 8);
      }
      puVar18 = puVar10 + iVar14;
      pdVar8 = (double *)(iVar24 + iVar14 * 8);
      do {
        uVar36 = *puVar18;
        puVar18 = puVar18 + 1;
        dVar28 = *pdVar8;
        pdVar8 = pdVar8 + 1;
        iVar14 = iVar14 + 1;
        dVar30 = (double)VectorSignedToFloat(uVar36,(byte)(in_fpscr >> 0x16) & 3);
        dVar30 = dVar30 * dVar28;
        dVar29 = dVar29 + dVar30;
        dVar39 = dVar39 + dVar30 * dVar30;
      } while (iVar14 < iVar2);
    }
    if (1 < iVar9) {
      dVar30 = 0.0;
      uVar20 = 0xffffffff;
      uVar13 = 0;
      piVar15 = (int *)(iStack_1070 + -4);
      dVar28 = dVar30;
      pfVar16 = pfStack_1074;
      fVar35 = *pfStack_1074;
      do {
        pfVar16 = pfVar16 + 1;
        piVar15 = piVar15 + 1;
        fVar31 = *pfVar16;
        iVar12 = *(int *)(iVar21 + *piVar15 * 4);
        iVar14 = *(int *)(puVar3 + iVar12 * 4);
        iVar2 = puVar10[iVar12];
        in_fpscr = in_fpscr & 0xfffffff;
        dVar34 = *(double *)(iVar24 + iVar12 * 8);
        *(int *)(puVar3 + iVar12 * 4) = iVar14 + 1;
        dVar40 = (double)VectorSignedToFloat(iVar14 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
        dVar33 = (double)VectorSignedToFloat(iVar2 * 2 + -1,(byte)(in_fpscr >> 0x16) & 3);
        puVar10[iVar12] = iVar2 + -1;
        dVar28 = dVar28 + dVar34;
        dVar29 = dVar29 - dVar34;
        dVar30 = dVar30 + dVar40 * dVar34 * dVar34;
        dVar39 = dVar39 - dVar33 * dVar34 * dVar34;
        if (fVar35 + 2.3841858e-07 < fVar31) {
          dVar34 = (dVar28 * dVar39 + dVar29 * dVar30) / (dVar28 * dVar29);
          uVar25 = in_fpscr | (uint)(dVar34 < dVar38) << 0x1f | (uint)(dVar34 == dVar38) << 0x1e;
          in_fpscr = uVar25 | (uint)(NAN(dVar34) || NAN(dVar38)) << 0x1c;
          bVar1 = (byte)(uVar25 >> 0x18);
          if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            uVar20 = uVar13;
            dVar38 = dVar34;
          }
        }
        uVar13 = uVar13 + 1;
        fVar35 = fVar31;
      } while (uVar13 != iVar9 - 1U);
      goto LAB_0037d88a;
    }
  }
  local_1080 = (uint *)0x0;
LAB_0037d8d0:
  if (local_1068 != (undefined1 *)0x0 && local_1068 != auStack_1060) {
    operator_delete__(local_1068);
  }
  return local_1080;
}

