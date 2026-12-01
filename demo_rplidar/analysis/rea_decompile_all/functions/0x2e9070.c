// rea decompile_all
// name: FUN_002e9070
// address: 0x2e9070
// body: available
// range: 0x2e9070-0x2e9669 inclusive
// range: 0x2e9678-0x2e9e59 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002e9070(int param_1,int param_2,int param_3)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  ushort uVar12;
  ushort uVar13;
  int iVar14;
  undefined1 *puVar15;
  float *pfVar16;
  ushort *puVar17;
  int iVar18;
  ushort *puVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  uint uVar23;
  float *pfVar24;
  float *pfVar25;
  int iVar26;
  float *pfVar27;
  ushort *puVar28;
  int iVar29;
  int iVar30;
  float *pfVar31;
  uint unaff_r8;
  uint uVar32;
  int iVar33;
  float *pfVar34;
  bool bVar35;
  bool bVar36;
  uint in_fpscr;
  double in_d0;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  float fVar47;
  float fVar48;
  float fVar51;
  double dVar49;
  double dVar50;
  float fVar52;
  float fVar58;
  double dVar53;
  double dVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  float fVar61;
  float fVar62;
  double dVar59;
  double dVar60;
  float fVar65;
  double dVar63;
  double dVar64;
  float fVar66;
  double dVar67;
  double dVar68;
  double dVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  double dVar74;
  double dVar75;
  double dVar76;
  double dVar77;
  double dVar78;
  int local_10dc;
  float *local_10d8;
  int local_10d4;
  float *local_10cc;
  ushort *local_10b0;
  int local_10a8;
  float *local_10a4;
  float local_1090;
  float local_108c;
  float local_1088;
  float local_1084;
  undefined1 *local_1080;
  uint local_107c;
  undefined1 local_1078 [4124];
  
  uVar21 = *(uint *)(param_3 + 8);
  local_10b0 = *(ushort **)(param_1 + 0x10);
  if ((int)uVar21 < 2) {
    unaff_r8 = 0;
    uVar32 = uVar21;
  }
  else {
    uVar32 = *(uint *)(param_3 + 0x30);
  }
  pfVar31 = *(float **)(param_3 + 0x10);
  if (1 < (int)uVar21) {
    unaff_r8 = uVar32 >> 2;
  }
  iVar20 = *(int *)(param_3 + 0xc);
  uVar21 = *(uint *)(param_1 + 0x30) >> 1;
  iVar22 = **(int **)(param_1 + 0x28);
  iVar30 = (*(int **)(param_1 + 0x28))[1];
  local_10cc = *(float **)(param_2 + 0x10);
  uVar32 = *(uint *)(param_2 + 0x30);
  if (pfVar31 == (float *)0x0) {
    if (iVar22 < 1) {
      return;
    }
    local_10d4 = 0;
    do {
      puVar19 = local_10b0;
      iVar20 = local_10d4;
      pfVar31 = local_10cc;
      do {
        dVar63 = 0.0;
        if (iVar30 + -3 < 1) {
          iVar29 = 0;
        }
        else {
          if (iVar30 < 0x14) {
            iVar29 = 0;
          }
          else {
            iVar29 = 0;
            puVar17 = local_10b0 + 0x17;
            puVar28 = puVar19 + 0x17;
            do {
              iVar29 = iVar29 + 0x10;
              HintPreloadData(puVar17);
              HintPreloadData(puVar28);
              dVar46 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0x16],(byte)(in_fpscr >> 0x16) & 3);
              dVar49 = (double)VectorSignedToFloat((uint)puVar28[-0x16],(byte)(in_fpscr >> 0x16) & 3
                                                  );
              dVar41 = (double)VectorSignedToFloat((uint)puVar28[-0x13],(byte)(in_fpscr >> 0x16) & 3
                                                  );
              dVar59 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0x13],(byte)(in_fpscr >> 0x16) & 3);
              dVar42 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0x17],(byte)(in_fpscr >> 0x16) & 3);
              dVar53 = (double)VectorSignedToFloat((uint)puVar28[-0x17],(byte)(in_fpscr >> 0x16) & 3
                                                  );
              dVar37 = (double)VectorSignedToFloat((uint)puVar28[-0xf],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar50 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0xf],(byte)(in_fpscr >> 0x16) & 3);
              dVar77 = (double)VectorSignedToFloat((uint)puVar28[-0x12],(byte)(in_fpscr >> 0x16) & 3
                                                  );
              dVar75 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0x12],(byte)(in_fpscr >> 0x16) & 3);
              dVar43 = (double)VectorSignedToFloat((uint)puVar28[-0xb],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar73 = (double)VectorSignedToFloat((uint)puVar28[-0xe],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar54 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0xb],(byte)(in_fpscr >> 0x16) & 3);
              dVar67 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0x15],(byte)(in_fpscr >> 0x16) & 3);
              dVar70 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0xe],(byte)(in_fpscr >> 0x16) & 3);
              dVar38 = (double)VectorSignedToFloat((uint)puVar28[-0x15],(byte)(in_fpscr >> 0x16) & 3
                                                  );
              dVar71 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-10],(byte)(in_fpscr >> 0x16) & 3);
              dVar44 = (double)VectorSignedToFloat((uint)puVar28[-10],(byte)(in_fpscr >> 0x16) & 3);
              dVar68 = (double)VectorSignedToFloat((uint)puVar28[-0x11],(byte)(in_fpscr >> 0x16) & 3
                                                  );
              dVar55 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0x11],(byte)(in_fpscr >> 0x16) & 3);
              dVar74 = (double)VectorSignedToFloat((uint)puVar28[-0xd],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar78 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0xd],(byte)(in_fpscr >> 0x16) & 3);
              dVar76 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0x14],(byte)(in_fpscr >> 0x16) & 3);
              dVar39 = (double)VectorSignedToFloat((uint)puVar28[-0x14],(byte)(in_fpscr >> 0x16) & 3
                                                  );
              dVar45 = (double)VectorSignedToFloat((uint)puVar28[-9],(byte)(in_fpscr >> 0x16) & 3);
              dVar56 = (double)VectorSignedToFloat((uint)puVar28[-0x10],(byte)(in_fpscr >> 0x16) & 3
                                                  );
              dVar69 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0x10],(byte)(in_fpscr >> 0x16) & 3);
              dVar72 = (double)VectorUnsignedToFloat((uint)puVar17[-9],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar40 = (double)VectorSignedToFloat((uint)puVar28[-0xc],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar57 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0xc],(byte)(in_fpscr >> 0x16) & 3);
              dVar60 = (double)VectorSignedToFloat((uint)puVar28[-8],(byte)(in_fpscr >> 0x16) & 3);
              dVar64 = (double)VectorUnsignedToFloat((uint)puVar17[-8],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar63 = dVar43 * dVar54 + dVar44 * dVar71 + dVar45 * dVar72 + dVar60 * dVar64 +
                       dVar37 * dVar50 + dVar73 * dVar70 + dVar74 * dVar78 + dVar40 * dVar57 +
                       dVar41 * dVar59 + dVar77 * dVar75 + dVar68 * dVar55 + dVar56 * dVar69 +
                       dVar46 * dVar49 + dVar42 * dVar53 + dVar67 * dVar38 + dVar76 * dVar39 +
                       dVar63;
              puVar17 = puVar17 + 0x10;
              puVar28 = puVar28 + 0x10;
            } while (iVar29 != (iVar30 - 0x14U & 0xfffffff0) + 0x10);
          }
          puVar17 = local_10b0 + iVar29;
          puVar28 = puVar19 + iVar29;
          do {
            iVar29 = iVar29 + 4;
            dVar41 = (double)VectorSignedToFloat((uint)*puVar28,(byte)(in_fpscr >> 0x16) & 3);
            dVar44 = (double)VectorUnsignedToFloat((uint)*puVar17,(byte)(in_fpscr >> 0x16) & 3);
            dVar38 = (double)VectorSignedToFloat((uint)puVar28[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar37 = (double)VectorSignedToFloat((uint)puVar28[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar42 = (double)VectorUnsignedToFloat((uint)puVar17[1],(byte)(in_fpscr >> 0x16) & 3);
            dVar39 = (double)VectorUnsignedToFloat((uint)puVar17[2],(byte)(in_fpscr >> 0x16) & 3);
            dVar40 = (double)VectorSignedToFloat((uint)puVar28[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar43 = (double)VectorUnsignedToFloat((uint)puVar17[3],(byte)(in_fpscr >> 0x16) & 3);
            dVar63 = dVar63 + dVar41 * dVar44 + dVar37 * dVar42 + dVar38 * dVar39 + dVar40 * dVar43;
            puVar17 = puVar17 + 4;
            puVar28 = puVar28 + 4;
          } while (iVar29 < iVar30 + -3);
          iVar29 = (iVar30 - 4U & 0xfffffffc) + 4;
        }
        if (iVar29 < iVar30) {
          iVar18 = iVar29 + 1;
          if (-0x7ffffff2 < iVar30 && iVar18 < iVar30 + -0xf) {
            puVar17 = local_10b0 + iVar29 + 0x11;
            puVar28 = puVar19 + iVar29 + 0x11;
            do {
              iVar18 = iVar29;
              HintPreloadData(puVar17);
              HintPreloadData(puVar28);
              dVar43 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0x11],(byte)(in_fpscr >> 0x16) & 3);
              iVar29 = iVar18 + 0x10;
              dVar49 = (double)VectorSignedToFloat((uint)puVar28[-0x11],(byte)(in_fpscr >> 0x16) & 3
                                                  );
              dVar55 = (double)VectorSignedToFloat((uint)puVar28[-0x10],(byte)(in_fpscr >> 0x16) & 3
                                                  );
              dVar60 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0x10],(byte)(in_fpscr >> 0x16) & 3);
              dVar44 = (double)VectorSignedToFloat((uint)puVar28[-0xf],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar50 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0xf],(byte)(in_fpscr >> 0x16) & 3);
              dVar56 = (double)VectorSignedToFloat((uint)puVar28[-0xe],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar64 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0xe],(byte)(in_fpscr >> 0x16) & 3);
              dVar37 = (double)VectorSignedToFloat((uint)puVar28[-0xd],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar39 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0xd],(byte)(in_fpscr >> 0x16) & 3);
              dVar41 = (double)VectorSignedToFloat((uint)puVar28[-0xc],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar45 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0xc],(byte)(in_fpscr >> 0x16) & 3);
              dVar53 = (double)VectorSignedToFloat((uint)puVar28[-0xb],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar57 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-0xb],(byte)(in_fpscr >> 0x16) & 3);
              dVar75 = (double)VectorSignedToFloat((uint)puVar28[-10],(byte)(in_fpscr >> 0x16) & 3);
              dVar67 = (double)VectorUnsignedToFloat
                                         ((uint)puVar17[-10],(byte)(in_fpscr >> 0x16) & 3);
              dVar73 = (double)VectorSignedToFloat((uint)puVar28[-9],(byte)(in_fpscr >> 0x16) & 3);
              dVar71 = (double)VectorUnsignedToFloat((uint)puVar17[-9],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar69 = (double)VectorSignedToFloat((uint)puVar28[-8],(byte)(in_fpscr >> 0x16) & 3);
              dVar38 = (double)VectorUnsignedToFloat((uint)puVar17[-8],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar40 = (double)VectorSignedToFloat((uint)puVar28[-7],(byte)(in_fpscr >> 0x16) & 3);
              dVar42 = (double)VectorUnsignedToFloat((uint)puVar17[-7],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar46 = (double)VectorSignedToFloat((uint)puVar28[-6],(byte)(in_fpscr >> 0x16) & 3);
              dVar54 = (double)VectorUnsignedToFloat((uint)puVar17[-6],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar59 = (double)VectorSignedToFloat((uint)puVar28[-5],(byte)(in_fpscr >> 0x16) & 3);
              dVar68 = (double)VectorUnsignedToFloat((uint)puVar17[-5],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar76 = (double)VectorSignedToFloat((uint)puVar28[-4],(byte)(in_fpscr >> 0x16) & 3);
              dVar72 = (double)VectorUnsignedToFloat((uint)puVar17[-4],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar74 = (double)VectorSignedToFloat((uint)puVar28[-3],(byte)(in_fpscr >> 0x16) & 3);
              dVar77 = (double)VectorUnsignedToFloat((uint)puVar17[-3],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar78 = (double)VectorSignedToFloat((uint)puVar28[-2],(byte)(in_fpscr >> 0x16) & 3);
              dVar70 = (double)VectorUnsignedToFloat((uint)puVar17[-2],(byte)(in_fpscr >> 0x16) & 3)
              ;
              dVar63 = dVar63 + dVar43 * dVar49 + dVar55 * dVar60 + dVar44 * dVar50 +
                       dVar56 * dVar64 + dVar37 * dVar39 + dVar41 * dVar45 + dVar53 * dVar57 +
                       dVar75 * dVar67 + dVar73 * dVar71 + dVar69 * dVar38 + dVar40 * dVar42 +
                       dVar46 * dVar54 + dVar59 * dVar68 + dVar76 * dVar72 + dVar74 * dVar77 +
                       dVar78 * dVar70;
              puVar17 = puVar17 + 0x10;
              puVar28 = puVar28 + 0x10;
            } while (iVar18 + 0x11 < iVar30 + -0xf);
            iVar18 = iVar18 + 0x11;
          }
          puVar17 = local_10b0 + iVar29;
          puVar28 = puVar19 + iVar29;
          do {
            dVar38 = (double)VectorUnsignedToFloat((uint)*puVar17,(byte)(in_fpscr >> 0x16) & 3);
            dVar37 = (double)VectorSignedToFloat((uint)*puVar28,(byte)(in_fpscr >> 0x16) & 3);
            dVar63 = dVar63 + dVar37 * dVar38;
            bVar35 = iVar18 < iVar30;
            puVar17 = puVar17 + 1;
            iVar18 = iVar18 + 1;
            puVar28 = puVar28 + 1;
          } while (bVar35);
        }
        iVar20 = iVar20 + 1;
        puVar19 = puVar19 + uVar21;
        *pfVar31 = (float)(in_d0 * dVar63);
        pfVar31 = pfVar31 + 1;
      } while (iVar20 < iVar22);
      local_10b0 = local_10b0 + uVar21;
      local_10cc = (float *)((int)local_10cc + (uVar32 & 0xfffffffc) + 4);
      local_10d4 = local_10d4 + 1;
    } while (local_10d4 != iVar22);
    return;
  }
  uVar23 = iVar30 * 4;
  local_1080 = local_1078;
  local_107c = 0x1008;
  if (iVar20 == iVar30) {
    iVar29 = 0x10;
  }
  else {
    iVar29 = 0;
  }
  if (uVar23 < 0x1009) {
    if (iVar22 < 1) {
      return;
    }
  }
  else {
    local_107c = uVar23;
    local_1080 = operator_new__(uVar23);
    if (iVar22 < 1) goto LAB_002e96ca;
  }
  iVar18 = (iVar30 - 4U >> 2) + 1;
  local_10a8 = 0;
  local_10a4 = local_10cc;
  do {
    if (iVar20 < iVar30) {
      if (0 < iVar30) {
        if (iVar30 < 0x11) {
          iVar14 = 0;
        }
        else {
          iVar14 = 0;
          puVar19 = local_10b0 + 0x11;
          puVar15 = local_1080 + 0x44;
          do {
            iVar14 = iVar14 + 0x10;
            HintPreloadData(puVar19);
            fVar52 = (float)VectorSignedToFloat((uint)puVar19[-0x11],(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(puVar15);
            uVar12 = puVar19[-0xf];
            fVar58 = (float)VectorSignedToFloat((uint)puVar19[-0x10],(byte)(in_fpscr >> 0x16) & 3);
            fVar65 = (float)VectorSignedToFloat((uint)puVar19[-0xe],(byte)(in_fpscr >> 0x16) & 3);
            uVar13 = puVar19[-0xd];
            *(float *)(puVar15 + -0x44) = fVar52 - *pfVar31;
            fVar62 = (float)VectorSignedToFloat((uint)uVar12,(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = puVar19[-0xc];
            fVar52 = (float)VectorSignedToFloat((uint)uVar13,(byte)(in_fpscr >> 0x16) & 3);
            HintPreloadData(puVar15 + 0x20);
            uVar13 = puVar19[-0xb];
            *(float *)(puVar15 + -0x40) = fVar58 - *pfVar31;
            fVar58 = (float)VectorSignedToFloat((uint)uVar12,(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = puVar19[-10];
            fVar61 = (float)VectorSignedToFloat((uint)uVar13,(byte)(in_fpscr >> 0x16) & 3);
            uVar13 = puVar19[-9];
            *(float *)(puVar15 + -0x3c) = fVar62 - *pfVar31;
            fVar62 = (float)VectorSignedToFloat((uint)uVar12,(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = puVar19[-8];
            fVar47 = (float)VectorSignedToFloat((uint)uVar13,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(puVar15 + -0x38) = fVar65 - *pfVar31;
            fVar65 = (float)VectorSignedToFloat((uint)uVar12,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(puVar15 + -0x34) = fVar52 - *pfVar31;
            *(float *)(puVar15 + -0x30) = fVar58 - *pfVar31;
            *(float *)(puVar15 + -0x2c) = fVar61 - *pfVar31;
            *(float *)(puVar15 + -0x28) = fVar62 - *pfVar31;
            *(float *)(puVar15 + -0x24) = fVar47 - *pfVar31;
            *(float *)(puVar15 + -0x20) = fVar65 - *pfVar31;
            fVar58 = (float)VectorSignedToFloat((uint)puVar19[-7],(byte)(in_fpscr >> 0x16) & 3);
            fVar65 = (float)VectorSignedToFloat((uint)puVar19[-6],(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = puVar19[-4];
            fVar52 = (float)VectorSignedToFloat((uint)puVar19[-5],(byte)(in_fpscr >> 0x16) & 3);
            uVar13 = puVar19[-3];
            *(float *)(puVar15 + -0x1c) = fVar58 - *pfVar31;
            fVar58 = (float)VectorSignedToFloat((uint)uVar12,(byte)(in_fpscr >> 0x16) & 3);
            uVar12 = puVar19[-2];
            fVar61 = (float)VectorSignedToFloat((uint)uVar13,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(puVar15 + -0x18) = fVar65 - *pfVar31;
            fVar65 = (float)VectorSignedToFloat((uint)uVar12,(byte)(in_fpscr >> 0x16) & 3);
            *(float *)(puVar15 + -0x14) = fVar52 - *pfVar31;
            *(float *)(puVar15 + -0x10) = fVar58 - *pfVar31;
            *(float *)(puVar15 + -0xc) = fVar61 - *pfVar31;
            *(float *)(puVar15 + -8) = fVar65 - *pfVar31;
            puVar19 = puVar19 + 0x10;
            puVar15 = puVar15 + 0x40;
          } while (iVar14 != (iVar30 - 0x11U & 0xfffffff0) + 0x10);
        }
        pfVar27 = (float *)(local_1080 + iVar14 * 4);
        puVar19 = local_10b0 + iVar14;
        do {
          iVar14 = iVar14 + 1;
          fVar65 = (float)VectorSignedToFloat((uint)*puVar19,(byte)(in_fpscr >> 0x16) & 3);
          *pfVar27 = fVar65 - *pfVar31;
          pfVar27 = pfVar27 + 1;
          puVar19 = puVar19 + 1;
        } while (iVar14 < iVar30);
      }
    }
    else if (0 < iVar30) {
      if (iVar30 < 9) {
        iVar14 = 0;
      }
      else {
        iVar14 = 0;
        puVar19 = local_10b0;
        pfVar27 = pfVar31 + 0x10;
        puVar15 = local_1080 + 0x40;
        do {
          iVar14 = iVar14 + 8;
          HintPreloadData(pfVar27);
          HintPreloadData(puVar15);
          fVar65 = (float)VectorSignedToFloat((uint)*puVar19,(byte)(in_fpscr >> 0x16) & 3);
          uVar12 = puVar19[2];
          fVar61 = (float)VectorSignedToFloat((uint)puVar19[1],(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = puVar19[3];
          *(float *)(puVar15 + -0x40) = fVar65 - pfVar27[-0x10];
          fVar65 = (float)VectorSignedToFloat((uint)uVar12,(byte)(in_fpscr >> 0x16) & 3);
          fVar52 = (float)VectorSignedToFloat((uint)uVar13,(byte)(in_fpscr >> 0x16) & 3);
          uVar12 = puVar19[5];
          fVar58 = (float)VectorSignedToFloat((uint)puVar19[4],(byte)(in_fpscr >> 0x16) & 3);
          uVar13 = puVar19[6];
          *(float *)(puVar15 + -0x3c) = fVar61 - pfVar27[-0xf];
          fVar61 = (float)VectorSignedToFloat((uint)uVar12,(byte)(in_fpscr >> 0x16) & 3);
          uVar12 = puVar19[7];
          fVar62 = (float)VectorSignedToFloat((uint)uVar13,(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar15 + -0x38) = fVar65 - pfVar27[-0xe];
          fVar65 = (float)VectorSignedToFloat((uint)uVar12,(byte)(in_fpscr >> 0x16) & 3);
          *(float *)(puVar15 + -0x34) = fVar52 - pfVar27[-0xd];
          *(float *)(puVar15 + -0x30) = fVar58 - pfVar27[-0xc];
          *(float *)(puVar15 + -0x2c) = fVar61 - pfVar27[-0xb];
          *(float *)(puVar15 + -0x28) = fVar62 - pfVar27[-10];
          *(float *)(puVar15 + -0x24) = fVar65 - pfVar27[-9];
          puVar19 = puVar19 + 8;
          pfVar27 = pfVar27 + 8;
          puVar15 = puVar15 + 0x20;
        } while (iVar14 != (iVar30 - 9U & 0xfffffff8) + 8);
      }
      pfVar27 = pfVar31 + iVar14;
      pfVar24 = (float *)(local_1080 + iVar14 * 4);
      puVar19 = local_10b0 + iVar14;
      do {
        iVar14 = iVar14 + 1;
        fVar65 = *pfVar27;
        pfVar27 = pfVar27 + 1;
        fVar52 = (float)VectorSignedToFloat((uint)*puVar19,(byte)(in_fpscr >> 0x16) & 3);
        *pfVar24 = fVar52 - fVar65;
        pfVar24 = pfVar24 + 1;
        puVar19 = puVar19 + 1;
      } while (iVar14 < iVar30);
    }
    iVar14 = iVar30 + -7;
    local_10d8 = local_10a4;
    local_10dc = local_10a8;
    puVar19 = local_10b0;
    pfVar27 = pfVar31;
    do {
      pfVar24 = pfVar27;
      if (iVar20 < iVar30) {
        local_1084 = *pfVar27;
        local_1088 = local_1084;
        local_108c = local_1084;
        local_1090 = local_1084;
        pfVar24 = &local_1090;
      }
      dVar63 = 0.0;
      if (iVar30 + -3 < 1) {
        iVar33 = 0;
      }
      else {
        if (iVar30 < 0xc) {
          iVar33 = 0;
          pfVar25 = pfVar24;
        }
        else {
          puVar15 = local_1080 + 0x4c;
          puVar17 = puVar19 + 0x13;
          iVar33 = 0;
          pfVar25 = pfVar24;
          do {
            iVar33 = iVar33 + 8;
            pfVar8 = pfVar25 + 1;
            pfVar16 = (float *)(puVar15 + -0x48);
            pfVar34 = (float *)((int)pfVar25 + iVar29);
            fVar47 = (float)VectorSignedToFloat((uint)puVar17[-0x12],(byte)(in_fpscr >> 0x16) & 3);
            fVar66 = (float)VectorSignedToFloat((uint)puVar17[-0xe],(byte)(in_fpscr >> 0x16) & 3);
            fVar51 = *pfVar25;
            fVar61 = (float)VectorSignedToFloat((uint)puVar17[-0x13],(byte)(in_fpscr >> 0x16) & 3);
            pfVar1 = (float *)(puVar15 + -0x38);
            fVar52 = (float)VectorSignedToFloat((uint)puVar17[-0xf],(byte)(in_fpscr >> 0x16) & 3);
            pfVar2 = (float *)(puVar15 + -0x4c);
            pfVar3 = (float *)(puVar15 + -0x3c);
            pfVar9 = pfVar25 + 2;
            fVar65 = (float)VectorSignedToFloat((uint)puVar17[-0x11],(byte)(in_fpscr >> 0x16) & 3);
            pfVar4 = (float *)(puVar15 + -0x44);
            fVar58 = (float)VectorSignedToFloat((uint)puVar17[-0xd],(byte)(in_fpscr >> 0x16) & 3);
            pfVar5 = (float *)(puVar15 + -0x34);
            pfVar10 = pfVar25 + 3;
            pfVar25 = (float *)((int)pfVar34 + iVar29);
            fVar62 = (float)VectorSignedToFloat((uint)puVar17[-0x10],(byte)(in_fpscr >> 0x16) & 3);
            pfVar6 = (float *)(puVar15 + -0x40);
            fVar48 = (float)VectorSignedToFloat((uint)puVar17[-0xc],(byte)(in_fpscr >> 0x16) & 3);
            pfVar7 = (float *)(puVar15 + -0x30);
            HintPreloadData(puVar15);
            puVar15 = puVar15 + 0x20;
            HintPreloadData(puVar17);
            puVar17 = puVar17 + 8;
            dVar63 = (double)(fVar66 - pfVar34[1]) * (double)*pfVar1 +
                     (double)(fVar52 - *pfVar34) * (double)*pfVar3 +
                     (double)(fVar58 - pfVar34[2]) * (double)*pfVar5 +
                     (double)(fVar48 - pfVar34[3]) * (double)*pfVar7 +
                     (double)(fVar47 - *pfVar8) * (double)*pfVar16 +
                     (double)(fVar61 - fVar51) * (double)*pfVar2 +
                     (double)(fVar65 - *pfVar9) * (double)*pfVar4 +
                     (double)(fVar62 - *pfVar10) * (double)*pfVar6 + dVar63;
          } while (iVar33 != (iVar30 - 0xcU & 0xfffffff8) + 8);
        }
        pfVar16 = (float *)(local_1080 + iVar33 * 4);
        puVar17 = puVar19 + iVar33;
        do {
          pfVar1 = pfVar25 + 1;
          iVar33 = iVar33 + 4;
          fVar58 = *pfVar25;
          fVar62 = (float)VectorSignedToFloat((uint)puVar17[1],(byte)(in_fpscr >> 0x16) & 3);
          fVar65 = (float)VectorSignedToFloat((uint)*puVar17,(byte)(in_fpscr >> 0x16) & 3);
          pfVar2 = pfVar25 + 2;
          fVar52 = (float)VectorSignedToFloat((uint)puVar17[2],(byte)(in_fpscr >> 0x16) & 3);
          pfVar3 = pfVar25 + 3;
          pfVar25 = (float *)((int)pfVar25 + iVar29);
          fVar61 = (float)VectorSignedToFloat((uint)puVar17[3],(byte)(in_fpscr >> 0x16) & 3);
          dVar63 = dVar63 + (double)(fVar62 - *pfVar1) * (double)pfVar16[1] +
                            (double)(fVar65 - fVar58) * (double)*pfVar16 +
                            (double)(fVar52 - *pfVar2) * (double)pfVar16[2] +
                            (double)(fVar61 - *pfVar3) * (double)pfVar16[3];
          pfVar16 = pfVar16 + 4;
          puVar17 = puVar17 + 4;
        } while (iVar33 < iVar30 + -3);
        pfVar24 = (float *)((int)pfVar24 + iVar18 * iVar29);
        iVar33 = iVar18 * 4;
      }
      if (iVar33 < iVar30) {
        iVar26 = iVar33 + 1;
        bVar36 = SBORROW4(iVar30,-0x7ffffff9);
        iVar11 = iVar30 + 0x7ffffff9;
        bVar35 = iVar30 == -0x7ffffff9;
        if (-0x7ffffffa < iVar30) {
          bVar36 = SBORROW4(iVar14,iVar26);
          iVar11 = iVar14 - iVar26;
          bVar35 = iVar14 == iVar26;
        }
        if (!bVar35 && iVar11 < 0 == bVar36) {
          puVar15 = local_1080 + (iVar33 + 0xe) * 4;
          puVar17 = puVar19 + iVar33;
          pfVar25 = pfVar24;
          do {
            iVar26 = iVar33;
            pfVar24 = pfVar25 + 8;
            iVar33 = iVar26 + 8;
            pfVar16 = (float *)(puVar15 + -0x38);
            fVar52 = (float)VectorSignedToFloat((uint)*puVar17,(byte)(in_fpscr >> 0x16) & 3);
            fVar61 = (float)VectorSignedToFloat((uint)puVar17[1],(byte)(in_fpscr >> 0x16) & 3);
            pfVar1 = (float *)(puVar15 + -0x34);
            fVar47 = (float)VectorSignedToFloat((uint)puVar17[2],(byte)(in_fpscr >> 0x16) & 3);
            pfVar2 = (float *)(puVar15 + -0x30);
            fVar48 = (float)VectorSignedToFloat((uint)puVar17[3],(byte)(in_fpscr >> 0x16) & 3);
            pfVar3 = (float *)(puVar15 + -0x2c);
            fVar65 = (float)VectorSignedToFloat((uint)puVar17[4],(byte)(in_fpscr >> 0x16) & 3);
            pfVar4 = (float *)(puVar15 + -0x28);
            fVar58 = (float)VectorSignedToFloat((uint)puVar17[5],(byte)(in_fpscr >> 0x16) & 3);
            pfVar5 = (float *)(puVar15 + -0x24);
            fVar62 = (float)VectorSignedToFloat((uint)puVar17[6],(byte)(in_fpscr >> 0x16) & 3);
            pfVar6 = (float *)(puVar15 + -0x20);
            fVar51 = (float)VectorSignedToFloat((uint)puVar17[7],(byte)(in_fpscr >> 0x16) & 3);
            pfVar7 = (float *)(puVar15 + -0x1c);
            HintPreloadData(puVar15);
            puVar15 = puVar15 + 0x20;
            HintPreloadData(pfVar25 + 0xe);
            dVar63 = dVar63 + (double)(fVar52 - *pfVar25) * (double)*pfVar16 +
                     (double)(fVar61 - pfVar25[1]) * (double)*pfVar1 +
                     (double)(fVar47 - pfVar25[2]) * (double)*pfVar2 +
                     (double)(fVar48 - pfVar25[3]) * (double)*pfVar3 +
                     (double)(fVar65 - pfVar25[4]) * (double)*pfVar4 +
                     (double)(fVar58 - pfVar25[5]) * (double)*pfVar5 +
                     (double)(fVar62 - pfVar25[6]) * (double)*pfVar6 +
                     (double)(fVar51 - pfVar25[7]) * (double)*pfVar7;
            puVar17 = puVar17 + 8;
            pfVar25 = pfVar24;
          } while (iVar26 + 9 < iVar14);
          iVar26 = iVar26 + 9;
        }
        pfVar25 = (float *)(local_1080 + iVar33 * 4);
        puVar17 = puVar19 + iVar33;
        do {
          fVar58 = *pfVar24;
          pfVar24 = pfVar24 + 1;
          fVar65 = *pfVar25;
          pfVar25 = pfVar25 + 1;
          fVar52 = (float)VectorSignedToFloat((uint)*puVar17,(byte)(in_fpscr >> 0x16) & 3);
          dVar63 = dVar63 + (double)(fVar52 - fVar58) * (double)fVar65;
          bVar35 = iVar26 < iVar30;
          iVar26 = iVar26 + 1;
          puVar17 = puVar17 + 1;
        } while (bVar35);
      }
      pfVar27 = pfVar27 + unaff_r8;
      local_10dc = local_10dc + 1;
      puVar19 = puVar19 + uVar21;
      *local_10d8 = (float)(in_d0 * dVar63);
      local_10d8 = local_10d8 + 1;
    } while (local_10dc < iVar22);
    local_10a4 = (float *)((int)local_10a4 + (uVar32 & 0xfffffffc) + 4);
    local_10a8 = local_10a8 + 1;
    pfVar31 = pfVar31 + unaff_r8;
    local_10b0 = local_10b0 + uVar21;
  } while (local_10a8 < iVar22);
LAB_002e96ca:
  if (local_1080 != local_1078 && local_1080 != (undefined1 *)0x0) {
    operator_delete__(local_1080);
  }
  return;
}

