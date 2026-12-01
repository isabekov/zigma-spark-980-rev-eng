// rea decompile_all
// name: FUN_00140718
// address: 0x140718
// body: available
// range: 0x140718-0x140ab3 inclusive
// range: 0x140acc-0x140e57 inclusive
// range: 0x140e60-0x141199 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00140810 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_00140718(undefined4 param_1,undefined4 param_2,int *param_3,int *param_4,int param_5)

{
  float *pfVar1;
  ostream *poVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  float *pfVar9;
  float *pfVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  uint local_1b0;
  int local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  int *local_19c;
  float *local_198;
  float *local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 *local_188;
  undefined4 *local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  int local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  int *local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 *local_150;
  undefined4 *local_14c;
  undefined4 local_148;
  undefined4 local_144;
  undefined4 local_140;
  int local_13c;
  int local_138;
  int local_134;
  undefined4 local_130;
  int *local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  int local_118;
  undefined1 *local_114;
  undefined1 auStack_110 [8];
  uint local_108;
  int local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  int *local_f4;
  float *local_f0;
  float *local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 *local_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_d0;
  int local_cc;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  int *local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined4 *local_a8;
  undefined4 *local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  int *local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  int local_70;
  undefined1 *local_6c;
  undefined1 auStack_68 [8];
  undefined4 local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int *local_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined4 local_3c;
  int *local_38;
  int *local_34;
  int local_30 [3];
  
  FUN_0024f8a8(&local_60,
               "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/hough_match/HoughMatch.cpp"
               ,0x180);
  poVar2 = (ostream *)FUN_0024ffcc(&local_60);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,"hough_match: MapId ",0x13);
  poVar2 = std::ostream::_M_insert<unsigned_long>((ulong)poVar2);
  std::__ostream_insert<char,std::char_traits<char>>(poVar2,", Argmax Mat Cross Corr 1",0x19);
  FUN_0024ff84(&local_60);
  uVar3 = FUN_002a4e08(param_3[0xd] + param_4[0xd] + -1);
  uVar4 = FUN_002a4e08(param_3[0xe] + param_4[0xe] + -1);
  local_54 = param_3[0xd];
  local_50 = *param_3;
  local_58 = param_3[0xe];
  local_44 = local_54 * local_58 + local_50;
  local_188 = &local_1a8;
  local_60 = 0x42ff4000;
  local_17c = 0;
  local_180 = 0;
  local_1a4 = 0;
  local_1a8 = 0;
  local_1ac = 0;
  local_190 = 0;
  local_194 = (float *)0x0;
  local_198 = (float *)0x0;
  local_1a0 = 0;
  local_19c = (int *)0x0;
  local_18c = 0;
  local_4c = (int *)0x0;
  local_3c = 0;
  local_1b0 = 0x42ff0000;
  local_5c = 2;
  local_30[1] = 1;
  local_184 = &local_180;
  local_48 = local_50;
  local_40 = local_44;
  local_38 = &local_58;
  local_34 = local_30;
  local_30[0] = local_54;
  FUN_002829f4(&local_98,&local_1b0);
  FUN_0027e9d8(0,param_2,0,&local_60,&local_98,5);
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar6 = *local_4c;
      bVar12 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar12);
    *local_4c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar6 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    piVar8 = local_38 + -1;
    do {
      piVar8 = piVar8 + 1;
      *piVar8 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != local_30) {
    FUN_0027f94c();
  }
  if (local_198 != local_194) {
    pfVar10 = local_194 + -7;
    bVar13 = local_198 + 1 <= pfVar10;
    bVar12 = pfVar10 == local_198 + 1;
    if (bVar13 && !bVar12) {
      bVar13 = (float *)0x1a < local_194;
      bVar12 = local_194 == (float *)0x1b;
    }
    pfVar9 = local_198;
    pfVar1 = local_198;
    if (bVar13 && !bVar12) {
      do {
        pfVar9 = pfVar1 + 8;
        pfVar5 = pfVar1 + 9;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(pfVar1[7] == 0.0) << 0x1e;
        fVar14 = (float)VectorSignedToFloat((uint)(*pfVar1 != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar15 = (float)VectorSignedToFloat((uint)(pfVar1[1] != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = (float)VectorSignedToFloat((uint)(pfVar1[2] != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = (float)VectorSignedToFloat((uint)(pfVar1[3] != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = (float)VectorSignedToFloat((uint)(pfVar1[4] != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar19 = (float)VectorSignedToFloat((uint)(pfVar1[5] != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar20 = (float)VectorSignedToFloat((uint)(pfVar1[6] != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar21 = (float)VectorSignedToFloat((uint)((byte)(in_fpscr >> 0x1e) == 0),
                                            (byte)(in_fpscr >> 0x16) & 3);
        HintPreloadData(pfVar1 + 0x1d);
        *pfVar1 = fVar14;
        pfVar1[1] = fVar15;
        pfVar1[2] = fVar16;
        pfVar1[3] = fVar17;
        pfVar1[4] = fVar18;
        pfVar1[5] = fVar19;
        pfVar1[6] = fVar20;
        pfVar1[7] = fVar21;
        pfVar1 = pfVar9;
      } while (pfVar5 < pfVar10);
    }
    do {
      in_fpscr = in_fpscr & 0xfffffff | (uint)(*pfVar9 == 0.0) << 0x1e;
      fVar14 = (float)VectorSignedToFloat((uint)((byte)(in_fpscr >> 0x1e) == 0),
                                          (byte)(in_fpscr >> 0x16) & 3);
      *pfVar9 = fVar14;
      pfVar9 = pfVar9 + 1;
    } while (local_194 != pfVar9);
  }
  uVar11 = local_1b0 & 0xfff;
  memset(&local_60,0,0x20);
  local_144 = 0;
  local_148 = 0;
  local_16c = 0;
  local_170 = 0;
  local_174 = 0;
  local_158 = 0;
  local_15c = 0;
  local_160 = 0;
  local_168 = 0;
  local_164 = (int *)0x0;
  local_154 = 0;
  local_178 = 0x42ff0000;
  local_150 = &local_170;
  local_1c0 = uVar4;
  local_1bc = uVar3;
  local_14c = &local_148;
  FUN_00284354(&local_178,2,&local_1c0,uVar11);
  FUN_0029c3c0(&local_178,&local_60);
  local_90 = local_1a4;
  local_8c = local_1a8;
  local_98 = 0;
  local_94 = 0;
  FUN_002846dc(&local_140,&local_178,&local_98);
  FUN_00282bc8(&local_60,&local_140);
  FUN_0029c588(&local_1b0,&local_60);
  if (local_12c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_12c);
      iVar6 = *local_12c;
      bVar12 = (bool)hasExclusiveAccess(local_12c);
    } while (!bVar12);
    *local_12c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_140);
    }
  }
  iVar6 = 0;
  local_120 = 0;
  local_124 = 0;
  local_128 = 0;
  local_130 = 0;
  if (0 < local_13c) {
    puVar7 = (undefined4 *)(local_118 + -4);
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_13c);
  }
  local_12c = (int *)0x0;
  if (local_114 != auStack_110) {
    FUN_0027f94c();
  }
  if (local_19c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_19c);
      iVar6 = *local_19c;
      bVar12 = (bool)hasExclusiveAccess(local_19c);
    } while (!bVar12);
    *local_19c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_1b0);
    }
  }
  iVar6 = 0;
  local_190 = 0;
  local_194 = (float *)0x0;
  local_198 = (float *)0x0;
  local_1a0 = 0;
  if (0 < local_1ac) {
    puVar7 = local_188 + -1;
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_1ac);
  }
  local_54 = param_4[0xd];
  local_50 = *param_4;
  local_58 = param_4[0xe];
  local_44 = local_54 * local_58 + local_50;
  local_108 = 0x42ff0000;
  local_60 = 0x42ff4000;
  local_19c = (int *)0x0;
  local_d4 = 0;
  local_d8 = 0;
  local_fc = 0;
  local_100 = 0;
  local_104 = 0;
  local_e8 = 0;
  local_ec = (float *)0x0;
  local_f0 = (float *)0x0;
  local_f8 = 0;
  local_f4 = (int *)0x0;
  local_e4 = 0;
  local_4c = (int *)0x0;
  local_3c = 0;
  local_e0 = &local_100;
  local_5c = 2;
  local_30[1] = 1;
  local_dc = &local_d8;
  local_48 = local_50;
  local_40 = local_44;
  local_38 = &local_58;
  local_34 = local_30;
  local_30[0] = local_54;
  FUN_002829f4(&local_98);
  FUN_0027e9d8(0,param_2,0,&local_60,&local_98,5);
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar6 = *local_4c;
      bVar12 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar12);
    *local_4c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar6 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    piVar8 = local_38 + -1;
    do {
      piVar8 = piVar8 + 1;
      *piVar8 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != local_30) {
    FUN_0027f94c();
  }
  if (local_f0 != local_ec) {
    pfVar10 = local_ec + -7;
    bVar13 = local_f0 + 1 <= pfVar10;
    bVar12 = pfVar10 == local_f0 + 1;
    if (bVar13 && !bVar12) {
      bVar13 = (float *)0x1a < local_ec;
      bVar12 = local_ec == (float *)0x1b;
    }
    pfVar1 = local_f0;
    if (!bVar13 || bVar12) {
      pfVar9 = local_f0;
    }
    else {
      do {
        pfVar9 = pfVar1 + 8;
        pfVar5 = pfVar1 + 9;
        in_fpscr = in_fpscr & 0xfffffff | (uint)(pfVar1[7] == 0.0) << 0x1e;
        fVar14 = (float)VectorSignedToFloat((uint)(*pfVar1 != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar15 = (float)VectorSignedToFloat((uint)(pfVar1[1] != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = (float)VectorSignedToFloat((uint)(pfVar1[2] != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar17 = (float)VectorSignedToFloat((uint)(pfVar1[3] != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar18 = (float)VectorSignedToFloat((uint)(pfVar1[4] != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar19 = (float)VectorSignedToFloat((uint)(pfVar1[5] != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar20 = (float)VectorSignedToFloat((uint)(pfVar1[6] != 0.0),(byte)(in_fpscr >> 0x16) & 3);
        fVar21 = (float)VectorSignedToFloat((uint)((byte)(in_fpscr >> 0x1e) == 0),
                                            (byte)(in_fpscr >> 0x16) & 3);
        HintPreloadData(pfVar1 + 0x1d);
        *pfVar1 = fVar14;
        pfVar1[1] = fVar15;
        pfVar1[2] = fVar16;
        pfVar1[3] = fVar17;
        pfVar1[4] = fVar18;
        pfVar1[5] = fVar19;
        pfVar1[6] = fVar20;
        pfVar1[7] = fVar21;
        pfVar1 = pfVar9;
      } while (pfVar5 < pfVar10);
    }
    do {
      in_fpscr = in_fpscr & 0xfffffff | (uint)(*pfVar9 == 0.0) << 0x1e;
      fVar14 = (float)VectorSignedToFloat((uint)((byte)(in_fpscr >> 0x1e) == 0),
                                          (byte)(in_fpscr >> 0x16) & 3);
      *pfVar9 = fVar14;
      pfVar9 = pfVar9 + 1;
    } while (local_ec != pfVar9);
  }
  FUN_0028297c(&local_98,&local_108);
  FUN_002829f4(&local_60,&local_108);
  FUN_0029da7c(&local_98,&local_60,0xffffffff);
  uVar11 = local_108 & 0xfff;
  memset(&local_60,0,0x20);
  local_d0 = 0x42ff0000;
  local_a8 = &local_c8;
  local_9c = 0;
  local_a0 = 0;
  local_c4 = 0;
  local_c8 = 0;
  local_cc = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  local_bc = (int *)0x0;
  local_ac = 0;
  local_1b8 = uVar4;
  local_1b4 = uVar3;
  local_a4 = &local_a0;
  FUN_00284354(&local_d0,2,&local_1b8,uVar11);
  FUN_0029c3c0(&local_d0,&local_60);
  local_140 = 0;
  local_138 = local_fc;
  local_134 = local_100;
  local_13c = 0;
  FUN_002846dc(&local_98,&local_d0,&local_140);
  FUN_00282bc8(&local_60,&local_98);
  FUN_0029c588(&local_108,&local_60);
  if (local_84 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_84);
      iVar6 = *local_84;
      bVar12 = (bool)hasExclusiveAccess(local_84);
    } while (!bVar12);
    *local_84 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_98);
    }
  }
  iVar6 = 0;
  local_78 = 0;
  local_7c = 0;
  local_80 = 0;
  local_88 = 0;
  if (0 < local_94) {
    puVar7 = (undefined4 *)(local_70 + -4);
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_94);
  }
  local_84 = (int *)0x0;
  if (local_6c != auStack_68) {
    FUN_0027f94c();
  }
  if (local_f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f4);
      iVar6 = *local_f4;
      bVar12 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar12);
    *local_f4 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_108);
    }
  }
  iVar6 = 0;
  local_e8 = 0;
  local_ec = (float *)0x0;
  local_f0 = (float *)0x0;
  local_f8 = 0;
  if (0 < local_104) {
    puVar7 = local_e0 + -1;
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_104);
  }
  local_f4 = (int *)0x0;
  FUN_0028297c(&local_98,&local_178);
  FUN_002829f4(&local_60,&local_178);
  FUN_002a4e84(&local_98,&local_60,0,param_3[0xe]);
  FUN_0028297c(&local_98,&local_d0);
  FUN_002829f4(&local_60,&local_d0);
  FUN_002a4e84(&local_98,&local_60,0,param_4[0xe]);
  FUN_0028297c(&local_140,&local_178);
  FUN_0028297c(&local_98,&local_d0);
  FUN_002829f4(&local_60,&local_178);
  FUN_002ab4f0(&local_140,&local_98,&local_60);
  if (local_bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_bc);
      iVar6 = *local_bc;
      bVar12 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar12);
    *local_bc = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_d0);
    }
  }
  iVar6 = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  if (0 < local_cc) {
    puVar7 = local_a8 + -1;
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_cc);
  }
  local_bc = (int *)0x0;
  FUN_0028297c(&local_98,&local_178);
  FUN_002829f4(&local_60,&local_178);
  FUN_002a4e84(&local_98,&local_60,3,*(undefined4 *)(param_5 + 8));
  local_134 = param_3[0xe] + param_4[0xe] + -1;
  local_140 = 0;
  local_138 = param_4[0xd] + param_3[0xd] + -1;
  local_13c = 0;
  FUN_002846dc(&local_60,&local_178,&local_140);
  FUN_002829f4(&local_98,param_5);
  FUN_0029c588(&local_60,&local_98);
  if (local_4c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_4c);
      iVar6 = *local_4c;
      bVar12 = (bool)hasExclusiveAccess(local_4c);
    } while (!bVar12);
    *local_4c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_60);
    }
  }
  iVar6 = 0;
  local_40 = 0;
  local_44 = 0;
  local_48 = 0;
  local_50 = 0;
  if (0 < local_5c) {
    piVar8 = local_38 + -1;
    do {
      piVar8 = piVar8 + 1;
      *piVar8 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_5c);
  }
  local_4c = (int *)0x0;
  if (local_34 != local_30) {
    FUN_0027f94c();
  }
  if (local_bc != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_bc);
      iVar6 = *local_bc;
      bVar12 = (bool)hasExclusiveAccess(local_bc);
    } while (!bVar12);
    *local_bc = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_d0);
    }
  }
  iVar6 = 0;
  local_b0 = 0;
  local_b4 = 0;
  local_b8 = 0;
  local_c0 = 0;
  if (0 < local_cc) {
    puVar7 = local_a8 + -1;
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_cc);
  }
  local_bc = (int *)0x0;
  if (local_a4 != &local_a0) {
    FUN_0027f94c();
  }
  if (local_f4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_f4);
      iVar6 = *local_f4;
      bVar12 = (bool)hasExclusiveAccess(local_f4);
    } while (!bVar12);
    *local_f4 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_108);
    }
  }
  iVar6 = 0;
  local_e8 = 0;
  local_ec = (float *)0x0;
  local_f0 = (float *)0x0;
  local_f8 = 0;
  if (0 < local_104) {
    puVar7 = local_e0 + -1;
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_104);
  }
  local_f4 = (int *)0x0;
  if (local_dc != &local_d8) {
    FUN_0027f94c();
  }
  if (local_164 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_164);
      iVar6 = *local_164;
      bVar12 = (bool)hasExclusiveAccess(local_164);
    } while (!bVar12);
    *local_164 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_178);
    }
  }
  iVar6 = 0;
  local_158 = 0;
  local_15c = 0;
  local_160 = 0;
  local_168 = 0;
  if (0 < local_174) {
    puVar7 = local_150 + -1;
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_174);
  }
  local_164 = (int *)0x0;
  if (local_14c != &local_148) {
    FUN_0027f94c();
  }
  if (local_19c != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_19c);
      iVar6 = *local_19c;
      bVar12 = (bool)hasExclusiveAccess(local_19c);
    } while (!bVar12);
    *local_19c = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 1) {
      FUN_0028289c(&local_1b0);
    }
  }
  iVar6 = 0;
  local_190 = 0;
  local_194 = (float *)0x0;
  local_198 = (float *)0x0;
  local_1a0 = 0;
  if (0 < local_1ac) {
    puVar7 = local_188 + -1;
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_1ac);
  }
  local_19c = (int *)0x0;
  if (local_184 != &local_180) {
    FUN_0027f94c();
  }
  return 1;
}

