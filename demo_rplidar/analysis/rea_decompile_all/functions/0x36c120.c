// rea decompile_all
// name: FUN_0036c120
// address: 0x36c120
// body: available
// range: 0x36c120-0x36c4e5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0036c120(uint *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  float *pfVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  int local_15c;
  int *local_158;
  int local_154;
  int local_150 [4];
  char *local_140;
  undefined4 local_13c;
  char local_138 [16];
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  float *local_118;
  undefined4 local_114;
  int local_110;
  int *local_10c;
  int local_108;
  int local_104;
  float *local_100;
  float *local_f8;
  float *local_f0;
  float local_ec [16];
  int local_ac [28];
  
  local_124 = 0x40;
  local_118 = local_ec;
  local_110 = 0x10;
  local_128 = 0x42424005;
  local_114 = 1;
  local_120 = 0;
  local_11c = 0;
  if ((param_1 == (uint *)0x0) || (uVar10 = *param_1, (uVar10 & 0xffff0000) != 0x42990000)) {
    if ((int)param_4 < 1) {
      uVar9 = 0x1000;
    }
    else {
      uVar9 = 0x5000;
    }
    param_4 = (uint)((int)param_4 >= 1);
    param_1 = (uint *)FUN_00328b70(uVar9,param_1,local_ac,&local_140);
  }
  else {
    if (((uVar10 & 0x3000) != 0x1000) || (1 < (uVar10 & 0xfff) - 0xc)) {
      local_ac[0] = 0x19;
      local_158 = local_150;
      local_158 = (int *)std::__cxx11::string::_M_create((uint *)&local_158,(uint)local_ac);
      local_158[3] = 0x75716573;
      local_150[0] = local_ac[0];
      local_158[1] = 0x726f7070;
      *local_158 = 0x75736e55;
      local_158[2] = 0x20646574;
      local_158[4] = 0x65636e65;
      local_158[5] = 0x70797420;
      *(char *)(local_158 + 6) = 'e';
      local_154 = local_ac[0];
      *(char *)((int)local_158 + local_ac[0]) = '\0';
      builtin_strncpy(local_138,"cvArcLength",0xc);
      local_13c = 0xb;
      local_15c = 0x68;
      local_140 = local_138;
      local_10c = &local_104;
      local_10c = (int *)std::__cxx11::string::_M_create((uint *)&local_10c,(uint)&local_15c);
      local_104 = local_15c;
      memcpy(local_10c,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/shapedescr.cpp"
             ,0x68);
      local_108 = local_15c;
      *(undefined1 *)((int)local_10c + local_15c) = 0;
      FUN_002bfcc8(local_ac,0xfffffffb,&local_158,&local_140,&local_10c,0x3e);
      FUN_002c01e0(local_ac);
      FUN_002bfaa0(local_ac);
      if (local_10c != &local_104) {
        operator_delete(local_10c);
      }
      if (local_140 != local_138) {
        operator_delete(local_140);
      }
      if (local_158 != local_150) {
        operator_delete(local_158);
      }
    }
    if ((int)param_4 < 0) {
      param_4 = (*param_1 & 0x7fff) >> 0xe;
    }
  }
  if (1 < (int)param_1[6]) {
    uVar11 = *param_1;
    FUN_002db5a8(param_1,&local_10c,0);
    FUN_002db8d0(&local_10c,param_2,0);
    uVar10 = FUN_002d9de4(param_2,param_3,param_1);
    uVar12 = 0;
    if (param_4 == 0) {
      uVar12 = (uint)(param_1[6] == uVar10);
    }
    iVar17 = uVar10 - uVar12;
    pfVar13 = local_100 + 2;
    local_f0 = local_100;
    local_100 = pfVar13;
    if (local_f8 <= pfVar13) {
      FUN_002db6e0(&local_10c,1);
    }
    if (0 < iVar17) {
      dVar22 = 0.0;
      iVar15 = 0;
      iVar16 = 0;
      do {
        if ((uVar11 & 0xfff) == 0xd) {
          fVar18 = *local_100 - (float)*(undefined8 *)local_f0;
          fVar20 = local_100[1] - (float)((ulonglong)*(undefined8 *)local_f0 >> 0x20);
        }
        else {
          fVar18 = (float)VectorSignedToFloat(*local_100,(byte)(in_fpscr >> 0x16) & 3);
          fVar20 = (float)VectorSignedToFloat(local_100[1],(byte)(in_fpscr >> 0x16) & 3);
          fVar19 = (float)VectorSignedToFloat(*local_f0,(byte)(in_fpscr >> 0x16) & 3);
          fVar21 = (float)VectorSignedToFloat(local_f0[1],(byte)(in_fpscr >> 0x16) & 3);
          fVar18 = fVar18 - fVar19;
          fVar20 = fVar20 - fVar21;
        }
        local_f0 = local_100;
        local_100 = (float *)((int)local_100 + param_1[7]);
        if (local_f8 <= local_100) {
          FUN_002db6e0(&local_10c,1);
        }
        if ((param_4 != 0) && (iVar17 + -2 == iVar15)) {
          FUN_002db8d0(&local_10c,param_2,0);
        }
        iVar14 = iVar16 + 1;
        local_118[iVar16] = fVar20 * fVar20 + fVar18 * fVar18;
        if (iVar14 == 0x10) {
          local_110 = iVar14;
          FUN_002e16f8(0,&local_128);
LAB_0036c2c6:
          pfVar13 = local_118 + iVar16 + -0x19;
          do {
            pfVar1 = pfVar13 + 0x19;
            iVar14 = iVar14 + -8;
            pfVar2 = pfVar13 + 0x18;
            pfVar3 = pfVar13 + 0x17;
            pfVar4 = pfVar13 + 0x16;
            pfVar5 = pfVar13 + 0x15;
            pfVar6 = pfVar13 + 0x14;
            pfVar7 = pfVar13 + 0x13;
            pfVar8 = pfVar13 + 0x12;
            HintPreloadData(pfVar13);
            pfVar13 = pfVar13 + -8;
            dVar22 = (double)*pfVar8 +
                     (double)*pfVar7 +
                     (double)*pfVar6 +
                     (double)*pfVar5 +
                     (double)*pfVar4 + (double)*pfVar3 + (double)*pfVar2 + (double)*pfVar1 + dVar22;
          } while (iVar14 != (iVar16 + -7) - (iVar16 - 8U & 0xfffffff8));
LAB_0036c34a:
          pfVar13 = local_118 + iVar14;
          do {
            pfVar13 = pfVar13 + -1;
            dVar22 = dVar22 + (double)*pfVar13;
          } while (local_118 != pfVar13);
          iVar14 = 0;
        }
        else if (iVar17 + -1 == iVar15) {
          local_110 = iVar14;
          FUN_002e16f8(0,&local_128);
          if (7 < iVar16) goto LAB_0036c2c6;
          goto LAB_0036c34a;
        }
        iVar15 = iVar15 + 1;
        iVar16 = iVar14;
        if (iVar17 == iVar15) {
          return SUB84(dVar22,0);
        }
      } while( true );
    }
  }
  return 0;
}

