// rea decompile_all
// name: FUN_00377418
// address: 0x377418
// body: available
// range: 0x377418-0x377a8f inclusive
// range: 0x377abc-0x3784cf inclusive
// range: 0x3784fc-0x378501 inclusive
// range: 0x378508-0x3785dd inclusive
// range: 0x3785e4-0x3785f7 inclusive
// range: 0x37860c-0x378615 inclusive
// range: 0x378618-0x378737 inclusive
// range: 0x3787ae-0x378885 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

float FUN_00377418(int param_1,uint *param_2,uint *param_3,uint *param_4,undefined4 param_5,
                  undefined4 param_6,byte param_7,char param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  uint uVar8;
  float fVar9;
  undefined4 *puVar10;
  float **ppfVar11;
  int *piVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float *pfVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  char *pcVar23;
  int iVar24;
  float **ppfVar25;
  char cVar26;
  uint uVar27;
  int *piVar28;
  bool bVar29;
  bool bVar30;
  uint in_fpscr;
  double dVar31;
  float fVar32;
  double dVar33;
  int local_334;
  int local_330;
  char *local_328;
  float *local_324;
  int *local_320;
  int *local_31c;
  int *local_310;
  uint local_30c;
  uint local_308;
  uint local_2e8;
  undefined4 local_2d8;
  int local_2c0;
  int local_2bc;
  int local_2b8;
  int local_2b4 [3];
  undefined4 local_2a8;
  int local_2a4;
  int *local_2a0;
  int local_29c;
  int local_298 [4];
  int *local_288;
  int local_284;
  int local_280 [4];
  int *local_270;
  int local_26c;
  int local_268 [4];
  int *local_258;
  int local_254;
  int local_250 [4];
  undefined1 auStack_240 [12];
  undefined4 *local_234;
  undefined4 *local_22c;
  float **local_220;
  float *local_21c;
  float *local_218;
  float *local_214;
  float *local_210;
  float *local_20c;
  float *local_208;
  float *local_204;
  float *local_200;
  float *local_1fc;
  int local_1f8;
  undefined4 *local_1f4;
  undefined4 auStack_1f0 [2];
  int *local_1e8;
  int local_1e4;
  int local_1e0;
  int local_1dc;
  int local_1d8;
  int *local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1c4;
  int *local_1c0;
  undefined4 *local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  int *local_1b0;
  int local_1ac;
  int local_1a8;
  int local_1a4;
  int local_1a0;
  int *local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 *local_184;
  float **local_178;
  float *local_174;
  float *local_170;
  float *local_16c;
  float *local_168;
  float *local_164;
  float *local_160;
  float *local_15c;
  float *local_158;
  float *local_154;
  float **local_150;
  float **local_14c;
  float *local_148;
  float *local_144;
  int *local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int *local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  int *local_118;
  undefined4 *local_114;
  undefined4 local_110;
  undefined4 local_10c;
  int **local_108;
  int *local_104;
  int *local_100;
  undefined2 local_fc;
  undefined1 local_fa;
  undefined1 local_f9;
  float *local_9c;
  undefined4 local_98;
  float local_94;
  undefined2 local_90;
  undefined1 local_8e;
  undefined1 local_8d;
  
  pfVar14 = (float *)(uint)param_7;
  local_2d8 = param_5;
  if (*(int *)(param_1 + 0x40) == 0) {
    local_9c = (float *)0x32;
    local_178 = &local_170;
    local_178 = (float **)std::__cxx11::string::_M_create((uint *)&local_178,(uint)&local_9c);
    local_170 = local_9c;
    pcVar23 = "The boosted tree ensemble has not been trained yet";
    ppfVar11 = local_178;
    do {
      ppfVar25 = ppfVar11 + 4;
      pfVar7 = *(float **)(pcVar23 + 4);
      pfVar13 = *(float **)(pcVar23 + 8);
      pfVar19 = *(float **)(pcVar23 + 0xc);
      bVar30 = pcVar23 != "t been trained yet";
      *ppfVar11 = *(float **)pcVar23;
      ppfVar11[1] = pfVar7;
      ppfVar11[2] = pfVar13;
      ppfVar11[3] = pfVar19;
      pcVar23 = pcVar23 + 0x10;
      ppfVar11 = ppfVar25;
    } while (bVar30);
    *(undefined2 *)ppfVar25 = 0x7465;
    local_174 = local_9c;
    *(char *)((int)local_178 + (int)local_9c) = '\0';
    local_138._0_1_ = 'p';
    local_138._1_1_ = 'r';
    local_138._2_1_ = 'e';
    local_138._3_1_ = 'd';
    local_134 = 0x746369;
    local_13c = 7;
    local_1b0 = (int *)0x5e;
    local_140 = &local_138;
    local_108 = &local_100;
    local_108 = (int **)std::__cxx11::string::_M_create((uint *)&local_108,(uint)&local_1b0);
    local_100 = local_1b0;
    memcpy(local_108,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
           ,0x5e);
    local_104 = local_1b0;
    *(undefined1 *)((int)local_108 + (int)local_1b0) = 0;
    FUN_002bfcc8(&local_9c,0xfffffffe,&local_178,&local_140,&local_108,0x64e);
    FUN_002c01e0(&local_9c);
    FUN_002bfaa0(&local_9c);
    if (local_108 != &local_100) {
      operator_delete(local_108);
    }
    if (local_140 != &local_138) {
      operator_delete(local_140);
    }
    if (local_178 != &local_170) {
      operator_delete(local_178);
    }
  }
  if (((((param_2 == (uint *)0x0) || ((*param_2 & 0xffff0000) != 0x42420000)) ||
       (uVar8 = param_2[6], (int)uVar8 < 1)) ||
      ((uVar27 = param_2[5], (int)uVar27 < 1 || (param_2[4] == 0)))) ||
     (((*param_2 & 0xfff) != 5 || (uVar27 != 1 && uVar8 != 1)))) {
LAB_0037745a:
    local_9c = (float *)0xa3;
    local_178 = &local_170;
    local_178 = (float **)std::__cxx11::string::_M_create((uint *)&local_178,(uint)&local_9c);
    local_170 = local_9c;
    memcpy(local_178,
           "the input sample must be 1d floating-point vector with the same number of elements as the total number of variables or as the number of variables used for training"
           ,0xa3);
    local_174 = local_9c;
    *(char *)((int)local_178 + (int)local_9c) = '\0';
    local_138._0_1_ = 'p';
    local_138._1_1_ = 'r';
    local_138._2_1_ = 'e';
    local_138._3_1_ = 'd';
    local_134 = 0x746369;
    local_13c = 7;
    local_1b0 = (int *)0x5e;
    local_140 = &local_138;
    local_108 = &local_100;
    local_108 = (int **)std::__cxx11::string::_M_create((uint *)&local_108,(uint)&local_1b0);
    local_100 = local_1b0;
    memcpy(local_108,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
           ,0x5e);
    local_104 = local_1b0;
    *(undefined1 *)((int)local_108 + (int)local_1b0) = 0;
    FUN_002bfcc8(&local_9c,0xfffffffb,&local_178,&local_140,&local_108,0x657);
    FUN_002c01e0(&local_9c);
    FUN_002bfaa0(&local_9c);
    if (local_108 != &local_100) {
      operator_delete(local_108);
    }
    if (local_140 != &local_138) {
      operator_delete(local_140);
    }
    if (local_178 != &local_170) {
      operator_delete(local_178);
    }
  }
  else {
    iVar15 = uVar8 + uVar27 + -1;
    pfVar7 = pfVar14;
    if (*(int *)(*(int *)(param_1 + 8) + 8) == iVar15) {
      pfVar7 = (float *)((uint)pfVar14 | 1);
    }
    if (pfVar7 == (float *)0x0) goto LAB_0037745a;
    if (*(int *)(param_1 + 0x44) != 0) {
      if (*(int *)(*(int *)(param_1 + 0x44) + 0x18) == iVar15) {
        uVar8 = 0;
      }
      else {
        uVar8 = (uint)pfVar14 & 1;
      }
      if (uVar8 != 0) goto LAB_0037745a;
    }
  }
  if ((param_3 != (uint *)0x0) &&
     (((((*param_3 & 0xffff0000) != 0x42420000 || ((int)param_3[6] < 1)) ||
       (((int)param_3[5] < 1 ||
        (((param_3[4] == 0 || ((*param_3 & 0xffe) != 0)) || (param_3[5] != param_2[5])))))) ||
      (param_3[6] != param_2[6])))) {
    local_9c = (float *)0x4b;
    local_178 = &local_170;
    local_178 = (float **)std::__cxx11::string::_M_create((uint *)&local_178,(uint)&local_9c);
    local_170 = local_9c;
    memcpy(local_178,"the missing data mask must be 8-bit vector of the same size as input sample",
           0x4b);
    local_174 = local_9c;
    *(char *)((int)local_178 + (int)local_9c) = '\0';
    local_138._0_1_ = 'p';
    local_138._1_1_ = 'r';
    local_138._2_1_ = 'e';
    local_138._3_1_ = 'd';
    local_134 = 0x746369;
    local_13c = 7;
    local_1b0 = (int *)0x5e;
    local_140 = &local_138;
    local_108 = &local_100;
    local_108 = (int **)std::__cxx11::string::_M_create((uint *)&local_108,(uint)&local_1b0);
    local_100 = local_1b0;
    memcpy(local_108,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
           ,0x5e);
    local_104 = local_1b0;
    *(undefined1 *)((int)local_108 + (int)local_1b0) = 0;
    FUN_002bfcc8(&local_9c,0xfffffffb,&local_178,&local_140,&local_108,0x65e);
    FUN_002c01e0(&local_9c);
    FUN_002bfaa0(&local_9c);
    if (local_108 != &local_100) {
      operator_delete(local_108);
    }
    if (local_140 != &local_138) {
      operator_delete(local_140);
    }
    if (local_178 != &local_170) {
      operator_delete(local_178);
    }
  }
  iVar1 = FUN_002d9de4(param_5,param_6,*(undefined4 *)(param_1 + 0x40));
  iVar15 = *(int *)(*(int *)(param_1 + 0x40) + 0x18);
  if (iVar1 < iVar15) {
    iVar15 = iVar1;
  }
  else {
    local_2d8 = 0;
  }
  if (param_4 == (uint *)0x0) {
    local_2e8 = 0;
  }
  else {
    uVar8 = *param_4;
    if (((((uVar8 & 0xffff0000) != 0x42420000) || (uVar27 = param_4[6], (int)uVar27 < 1)) ||
        ((uVar6 = param_4[5], (int)uVar6 < 1 || ((param_4[4] == 0 || ((uVar8 & 0xfff) != 5)))))) ||
       ((uVar6 != 1 && uVar27 != 1 || (iVar15 != uVar27 + uVar6 + -1)))) {
      local_9c = (float *)0x90;
      local_178 = &local_170;
      local_178 = (float **)std::__cxx11::string::_M_create((uint *)&local_178,(uint)&local_9c);
      local_170 = local_9c;
      memcpy(local_178,
             "The output matrix of weak classifier responses must be valid floating-point vector of the same number of components as the length of input slice"
             ,0x90);
      local_174 = local_9c;
      *(char *)((int)local_178 + (int)local_9c) = '\0';
      local_138._0_1_ = 'p';
      local_138._1_1_ = 'r';
      local_138._2_1_ = 'e';
      local_138._3_1_ = 'd';
      local_134 = 0x746369;
      local_13c = 7;
      local_1b0 = (int *)0x5e;
      local_140 = &local_138;
      local_108 = &local_100;
      local_108 = (int **)std::__cxx11::string::_M_create((uint *)&local_108,(uint)&local_1b0);
      local_100 = local_1b0;
      memcpy(local_108,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
             ,0x5e);
      local_104 = local_1b0;
      *(undefined1 *)((int)local_108 + (int)local_1b0) = 0;
      FUN_002bfcc8(&local_9c,0xfffffffb,&local_178,&local_140,&local_108,0x670);
      FUN_002c01e0(&local_9c);
      FUN_002bfaa0(&local_9c);
      if (local_108 != &local_100) {
        operator_delete(local_108);
      }
      if (local_140 != &local_138) {
        operator_delete(local_140);
      }
      if (local_178 != &local_170) {
        operator_delete(local_178);
      }
      uVar8 = *param_4;
    }
    if ((int)(uVar8 << 0x11) < 0) {
      local_2e8 = 1;
    }
    else {
      local_2e8 = param_4[1] >> 2;
    }
  }
  iVar20 = *(int *)(param_1 + 8);
  iVar1 = *(int *)(*(int *)(param_1 + 0x44) + 0x18);
  iVar22 = *(int *)(*(int *)(iVar20 + 100) + 0x10);
  iVar21 = *(int *)(*(int *)(iVar20 + 0x48) + 0x10);
  iVar20 = *(int *)(*(int *)(iVar20 + 0x4c) + 0x10);
  FUN_00282a18(&local_220,param_2,0);
  local_1e8 = (int *)0x42ff0000;
  local_1b4 = 0;
  local_1b8 = 0;
  local_1dc = 0;
  local_1e0 = 0;
  local_1e4 = 0;
  local_1c8 = 0;
  local_1cc = 0;
  local_1d0 = 0;
  local_1d8 = 0;
  local_1d4 = (int *)0x0;
  local_1c4 = 0;
  local_1c0 = &local_1e0;
  local_1bc = &local_1b8;
  if (param_3 == (uint *)0x0) {
    FUN_00282a18(&local_1b0,0,0);
    if (local_19c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_19c);
        bVar30 = (bool)hasExclusiveAccess(local_19c);
      } while (!bVar30);
      *local_19c = *local_19c + 1;
      DataMemoryBarrier(0x1b);
    }
    if (local_1d4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_1d4);
        iVar24 = *local_1d4;
        bVar30 = (bool)hasExclusiveAccess(local_1d4);
      } while (!bVar30);
      *local_1d4 = iVar24 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar24 == 1) {
        FUN_0028289c(&local_1e8);
      }
    }
    iVar24 = 0;
    local_1c8 = 0;
    local_1cc = 0;
    local_1d0 = 0;
    local_1d8 = 0;
    if (local_1e4 < 1) {
LAB_0037858c:
      local_1e8 = local_1b0;
      if (2 < local_1ac) goto LAB_0037860c;
      local_1e4 = local_1ac;
      local_1dc = local_1a4;
      local_1e0 = local_1a8;
      *local_1bc = *local_184;
      local_1bc[1] = local_184[1];
    }
    else {
      piVar12 = local_1c0 + -1;
      do {
        piVar12 = piVar12 + 1;
        *piVar12 = 0;
        iVar24 = iVar24 + 1;
      } while (iVar24 < local_1e4);
      if (local_1e4 < 3) goto LAB_0037858c;
LAB_0037860c:
      local_1d4 = (int *)0x0;
      local_1e8 = local_1b0;
      FUN_00288510(&local_1e8,&local_1b0);
    }
    local_1d8 = local_1a0;
    local_1d0 = local_198;
    local_1cc = local_194;
    local_1c8 = local_190;
    local_1d4 = local_19c;
    local_1c4 = local_18c;
    FUN_00050150(&local_1b0);
  }
  if (pfVar14 == (float *)0x0) {
    local_2b4[1] = 1;
    iVar3 = *(int *)(*(int *)(param_1 + 0x48) + 0x10);
    iVar24 = *(int *)(*(int *)(param_1 + 0x44) + 0x10);
    local_178 = (float **)0x42ff0000;
    local_150 = &local_170;
    bVar30 = param_3 != (uint *)0x0;
    local_2b4[2] = iVar1;
    local_174 = pfVar14;
    local_170 = pfVar14;
    local_16c = pfVar14;
    local_168 = pfVar14;
    local_164 = pfVar14;
    local_160 = pfVar14;
    local_15c = pfVar14;
    local_158 = pfVar14;
    local_154 = pfVar14;
    local_14c = &local_148;
    local_148 = pfVar14;
    local_144 = pfVar14;
    FUN_00284354(&local_178,2,local_2b4 + 1,5);
    if (local_164 != (float *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_164);
        bVar29 = (bool)hasExclusiveAccess(local_164);
      } while (!bVar29);
      *local_164 = (float)((int)*local_164 + 1);
      DataMemoryBarrier(0x1b);
    }
    if (local_20c != (float *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_20c);
        fVar32 = *local_20c;
        bVar29 = (bool)hasExclusiveAccess(local_20c);
      } while (!bVar29);
      *local_20c = (float)((int)fVar32 + -1);
      DataMemoryBarrier(0x1b);
      if (fVar32 == 1.4013e-45) {
        FUN_0028289c(&local_220);
      }
    }
    iVar2 = 0;
    local_200 = (float *)0x0;
    local_204 = (float *)0x0;
    local_208 = (float *)0x0;
    local_210 = (float *)0x0;
    if ((int)local_21c < 1) {
LAB_00377e0c:
      local_220 = local_178;
      if (2 < (int)local_174) goto LAB_0037832a;
      local_21c = local_174;
      local_218 = local_170;
      local_214 = local_16c;
      *local_1f4 = *local_14c;
      local_1f4[1] = local_14c[1];
    }
    else {
      puVar10 = (undefined4 *)(local_1f8 + -4);
      do {
        iVar2 = iVar2 + 1;
        puVar10 = puVar10 + 1;
        *puVar10 = 0;
      } while (iVar2 < (int)local_21c);
      if ((int)local_21c < 3) goto LAB_00377e0c;
LAB_0037832a:
      local_20c = (float *)0x0;
      local_220 = local_178;
      FUN_00288510(&local_220,&local_178);
    }
    local_210 = local_168;
    local_208 = local_160;
    local_20c = local_164;
    local_204 = local_15c;
    local_200 = local_158;
    local_1fc = local_154;
    if (local_164 != (float *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_164);
        fVar32 = *local_164;
        bVar29 = (bool)hasExclusiveAccess(local_164);
      } while (!bVar29);
      *local_164 = (float)((int)fVar32 + -1);
      DataMemoryBarrier(0x1b);
      if (fVar32 == 1.4013e-45) {
        FUN_0028289c(&local_178);
      }
    }
    iVar2 = 0;
    local_158 = (float *)0x0;
    local_15c = (float *)0x0;
    local_160 = (float *)0x0;
    local_168 = (float *)0x0;
    if (0 < (int)local_174) {
      ppfVar11 = local_150 + -1;
      do {
        ppfVar11 = ppfVar11 + 1;
        *ppfVar11 = (float *)0x0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < (int)local_174);
    }
    local_164 = (float *)0x0;
    if (local_14c != &local_148) {
      FUN_0027f94c();
    }
    local_118 = &local_138;
    local_140 = (int *)0x42ff0000;
    local_10c = 0;
    local_110 = 0;
    local_134 = 0;
    local_138 = 0;
    local_13c = 0;
    local_120 = 0;
    local_124 = 0;
    local_128 = 0;
    local_130 = 0;
    local_12c = (int *)0x0;
    local_11c = 0;
    local_2a8 = 1;
    local_2a4 = iVar1;
    local_114 = &local_110;
    FUN_00284354(&local_140,2,&local_2a8,0);
    if (local_12c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_12c);
        bVar29 = (bool)hasExclusiveAccess(local_12c);
      } while (!bVar29);
      *local_12c = *local_12c + 1;
      DataMemoryBarrier(0x1b);
    }
    if (local_1d4 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_1d4);
        iVar2 = *local_1d4;
        bVar29 = (bool)hasExclusiveAccess(local_1d4);
      } while (!bVar29);
      *local_1d4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_1e8);
      }
    }
    puVar10 = local_114;
    iVar2 = 0;
    local_1c8 = 0;
    local_1cc = 0;
    local_1d0 = 0;
    local_1d8 = 0;
    if (local_1e4 < 1) {
LAB_00377f5e:
      local_1e8 = local_140;
      if (2 < local_13c) goto LAB_00378320;
      local_1e4 = local_13c;
      local_1dc = local_134;
      local_1e0 = local_138;
      *local_1bc = *local_114;
      local_1bc[1] = puVar10[1];
    }
    else {
      piVar12 = local_1c0 + -1;
      do {
        piVar12 = piVar12 + 1;
        *piVar12 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_1e4);
      if (local_1e4 < 3) goto LAB_00377f5e;
LAB_00378320:
      local_1e8 = local_140;
      local_1d4 = (int *)0x0;
      FUN_00288510(&local_1e8,&local_140);
    }
    local_1d8 = local_130;
    local_1d0 = local_128;
    local_1d4 = local_12c;
    local_1cc = local_124;
    local_1c8 = local_120;
    local_1c4 = local_11c;
    if (local_12c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_12c);
        iVar2 = *local_12c;
        bVar29 = (bool)hasExclusiveAccess(local_12c);
      } while (!bVar29);
      *local_12c = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_140);
      }
    }
    iVar2 = 0;
    local_120 = 0;
    local_124 = 0;
    local_128 = 0;
    local_130 = 0;
    if (0 < local_13c) {
      piVar12 = local_118 + -1;
      do {
        piVar12 = piVar12 + 1;
        *piVar12 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_13c);
    }
    local_12c = (int *)0x0;
    if (local_114 != &local_110) {
      FUN_0027f94c();
    }
    uVar8 = param_2[4];
    local_324 = local_210;
    if ((int)(*param_2 << 0x11) < 0) {
      uVar27 = 1;
    }
    else {
      uVar27 = param_2[1] >> 2;
    }
    if (param_3 == (uint *)0x0) {
      if (0 < iVar1) {
        local_30c = 0;
        local_308 = 0;
        goto LAB_00378040;
      }
LAB_00378150:
      if (local_1d4 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_1d4);
          iVar1 = *local_1d4;
          bVar30 = (bool)hasExclusiveAccess(local_1d4);
        } while (!bVar30);
        *local_1d4 = iVar1 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar1 == 1) {
          FUN_0028289c(&local_1e8);
        }
      }
      iVar1 = 0;
      local_1c8 = 0;
      local_1cc = 0;
      local_1d0 = 0;
      local_1d8 = 0;
      if (0 < local_1e4) {
        piVar12 = local_1c0 + -1;
        do {
          piVar12 = piVar12 + 1;
          *piVar12 = 0;
          iVar1 = iVar1 + 1;
        } while (iVar1 < local_1e4);
      }
      local_1d4 = (int *)0x0;
    }
    else {
      local_30c = param_3[4];
      if ((int)(*param_3 << 0x11) < 0) {
        local_308 = 1;
      }
      else {
        local_308 = param_3[1];
      }
      if (0 < iVar1) {
LAB_00378040:
        local_328 = (char *)(local_1d8 + -1);
        local_330 = 0;
        local_31c = (int *)(iVar24 + -4);
        local_320 = (int *)(iVar3 + -4);
        do {
          local_320 = local_320 + 1;
          local_31c = local_31c + 1;
          iVar24 = *(int *)(iVar22 + *local_31c * 4);
          fVar32 = *(float *)(uVar8 + uVar27 * *local_320 * 4);
          cVar26 = '\0';
          if (local_30c != 0) {
            cVar26 = *(char *)(local_30c + local_308 * *local_320);
          }
          if (-1 < iVar24) {
            iVar3 = *(int *)(iVar21 + iVar24 * 4);
            iVar2 = VectorFloatToSigned((double)fVar32,(byte)(in_fpscr >> 0x16) & 3);
            fVar9 = (float)VectorSignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
            in_fpscr = in_fpscr & 0xfffffff;
            if (iVar24 + 1 < *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x48) + 0x18)) {
              iVar17 = *(int *)(iVar21 + iVar24 * 4 + 4);
            }
            else {
              iVar17 = *(int *)(*(int *)(*(int *)(param_1 + 8) + 0x4c) + 0x18);
            }
            if (cVar26 == '\0' && fVar9 != fVar32) {
              local_2c0 = 0x33;
              local_2a0 = local_298;
              local_2a0 = (int *)std::__cxx11::string::_M_create
                                           ((uint *)&local_2a0,(uint)&local_2c0);
              local_298[0] = local_2c0;
              local_310 = (int *)0x412adc;
              piVar12 = local_2a0;
              do {
                piVar28 = piVar12;
                iVar5 = local_310[1];
                iVar16 = local_310[2];
                iVar18 = local_310[3];
                *piVar28 = *local_310;
                piVar28[1] = iVar5;
                piVar28[2] = iVar16;
                piVar28[3] = iVar18;
                bVar29 = local_310 != (int *)0x412afc;
                piVar12 = piVar28 + 4;
                local_310 = local_310 + 4;
              } while (bVar29);
              *(undefined2 *)(piVar28 + 4) = 0x6567;
              *(char *)((int)piVar28 + 0x12) = 'r';
              local_94 = (float)0x64657270;
              local_29c = local_2c0;
              *(char *)((int)local_2a0 + local_2c0) = '\0';
              local_8d = 0;
              local_90 = 0x6369;
              local_8e = 0x74;
              local_2bc = 0x5e;
              local_98 = 7;
              local_9c = &local_94;
              local_288 = local_280;
              local_288 = (int *)std::__cxx11::string::_M_create
                                           ((uint *)&local_288,(uint)&local_2bc);
              local_280[0] = local_2bc;
              memcpy(local_288,
                     "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
                     ,0x5e);
              local_284 = local_2bc;
              *(undefined1 *)((int)local_288 + local_2bc) = 0;
              FUN_002bfcc8(&local_108,0xfffffffb,&local_2a0,&local_9c,&local_288,0x6a7);
              FUN_002c01e0(&local_108);
              FUN_002bfaa0(&local_108);
              if (local_288 != local_280) {
                operator_delete(local_288);
              }
              if (local_9c != &local_94) {
                operator_delete(local_9c);
              }
              if (local_2a0 != local_298) {
                operator_delete(local_2a0);
              }
            }
            iVar5 = iVar3;
            if (iVar3 < iVar17) {
              do {
                while( true ) {
                  iVar3 = iVar17 + iVar5 >> 1;
                  iVar16 = *(int *)(iVar20 + iVar3 * 4);
                  if (iVar2 < iVar16) break;
                  if ((iVar2 <= iVar16) || (iVar5 = iVar3 + 1, iVar17 <= iVar3 + 1))
                  goto LAB_00378118;
                }
                iVar17 = iVar3;
              } while (iVar5 < iVar3);
            }
LAB_00378118:
            if ((iVar3 < 0) || (iVar2 != *(int *)(iVar20 + iVar3 * 4))) {
              cVar26 = '\x01';
              bVar30 = true;
            }
            else {
              fVar32 = (float)VectorSignedToFloat(iVar3 - *(int *)(iVar21 + iVar24 * 4),
                                                  (byte)(in_fpscr >> 0x16) & 3);
            }
          }
          *local_324 = fVar32;
          local_324 = local_324 + 1;
          local_330 = local_330 + 1;
          local_328 = local_328 + 1;
          *local_328 = cVar26;
        } while (local_330 < iVar1);
        if (!bVar30) goto LAB_00378150;
      }
    }
  }
  else {
    if (param_3 == (uint *)0x0) {
      uVar8 = *param_2 & 0x4000;
    }
    else {
      uVar8 = *param_3 & *param_2 & 0x4000;
    }
    if (uVar8 == 0) {
      local_2b8 = 0x30;
      local_270 = local_268;
      local_270 = (int *)std::__cxx11::string::_M_create((uint *)&local_270,(uint)&local_2b8);
      local_268[0] = local_2b8;
      piVar12 = local_270;
      piVar28 = (int *)"In raw mode the input vectors must be continuous";
      do {
        iVar1 = piVar28[1];
        iVar24 = piVar28[2];
        iVar3 = piVar28[3];
        bVar30 = piVar28 != (int *)0x412b30;
        *piVar12 = *piVar28;
        piVar12[1] = iVar1;
        piVar12[2] = iVar24;
        piVar12[3] = iVar3;
        piVar12 = piVar12 + 4;
        piVar28 = piVar28 + 4;
      } while (bVar30);
      local_26c = local_2b8;
      *(undefined1 *)((int)local_270 + local_2b8) = 0;
      local_f9 = 0;
      local_100 = (int *)0x64657270;
      local_fc = 0x6369;
      local_fa = 0x74;
      local_2b4[0] = 0x5e;
      local_104 = (int *)0x7;
      local_258 = local_250;
      local_108 = &local_100;
      local_258 = (int *)std::__cxx11::string::_M_create((uint *)&local_258,(uint)local_2b4);
      local_250[0] = local_2b4[0];
      memcpy(local_258,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/ml/src/boost.cpp"
             ,0x5e);
      local_254 = local_2b4[0];
      *(undefined1 *)((int)local_258 + local_2b4[0]) = 0;
      FUN_002bfcc8(&local_9c,0xfffffffb,&local_270,&local_108,&local_258,0x6c9);
      FUN_002c01e0(&local_9c);
      FUN_002bfaa0(&local_9c);
      if (local_258 != local_250) {
        operator_delete(local_258);
      }
      if (local_108 != &local_100) {
        operator_delete(local_108);
      }
      if (local_270 != local_268) {
        operator_delete(local_270);
      }
    }
  }
  FUN_002db5a8(*(undefined4 *)(param_1 + 0x40),auStack_240,0);
  FUN_002db8d0(auStack_240,local_2d8,0);
  pfVar7 = local_210;
  iVar1 = local_1d8;
  if (*(char *)(param_1 + 0x4c) == '\0') {
    if (local_1d8 == 0) {
      if (param_4 != (uint *)0x0) {
        iVar24 = *(int *)(*(int *)(param_1 + 0x44) + 0x10);
        goto LAB_0037786a;
      }
    }
    else {
      if (local_1e4 < 3) {
        iVar24 = local_1dc * local_1e0;
      }
      else {
        if (local_1e4 < 9) {
          iVar24 = 1;
          iVar3 = 0;
        }
        else {
          iVar24 = 1;
          iVar3 = 0;
          piVar12 = local_1c0 + 0x1d;
          do {
            iVar3 = iVar3 + 8;
            HintPreloadData(piVar12);
            iVar24 = piVar12[-0x16] *
                     piVar12[-0x17] *
                     piVar12[-0x18] *
                     piVar12[-0x19] *
                     piVar12[-0x1a] * piVar12[-0x1b] * piVar12[-0x1c] * piVar12[-0x1d] * iVar24;
            piVar12 = piVar12 + 8;
          } while ((local_1e4 - 9U & 0xfffffff8) + 8 != iVar3);
        }
        piVar12 = local_1c0 + iVar3;
        do {
          iVar3 = iVar3 + 1;
          iVar24 = *piVar12 * iVar24;
          piVar12 = piVar12 + 1;
        } while (iVar3 < local_1e4);
      }
      if ((iVar24 != 0) || (param_4 != (uint *)0x0)) {
        iVar24 = *(int *)(*(int *)(param_1 + 0x44) + 0x10);
        goto joined_r0x00377b80;
      }
    }
    if (iVar15 < 1) {
      dVar33 = 0.0;
    }
    else {
      dVar33 = 0.0;
      iVar1 = 0;
      do {
        puVar10 = local_234 + 1;
        uVar4 = *local_234;
        local_234 = puVar10;
        if (local_22c <= puVar10) {
          FUN_002db6e0(auStack_240,1);
        }
        iVar24 = FUN_00383dcc(uVar4);
LAB_00378830:
        piVar12 = (int *)(iVar24 + 0x14);
        iVar3 = iVar24;
        iVar24 = *piVar12;
        if (*piVar12 != 0) {
          do {
            iVar2 = *(int *)(iVar3 + 0x1c);
            uVar8 = in_fpscr & 0xfffffff |
                    (uint)(pfVar7[*(int *)(iVar2 + 4)] == *(float *)(iVar2 + 0x14)) << 0x1e;
            in_fpscr = uVar8 | (uint)(*(float *)(iVar2 + 0x14) <= pfVar7[*(int *)(iVar2 + 4)]) <<
                               0x1d;
            if ((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar8 >> 0x1e,0)) {
              if (*(int *)(iVar2 + 8) != 0) goto LAB_00378830;
            }
            else if (*(int *)(iVar2 + 8) == 0) goto LAB_00378830;
            iVar3 = *(int *)(iVar3 + 0x18);
            iVar24 = *(int *)(iVar3 + 0x14);
            if (iVar24 == 0) break;
          } while( true );
        }
        iVar1 = iVar1 + 1;
        dVar33 = dVar33 + *(double *)(iVar3 + 8);
      } while (iVar15 != iVar1);
    }
LAB_0037790a:
    if (param_8 == '\0') {
LAB_00377912:
      uVar8 = in_fpscr & 0xfffffff | (uint)(dVar33 < 0.0) << 0x1f;
      uVar27 = (uint)(SUB41(uVar8 >> 0x1f,0) == NAN(dVar33));
      if (pfVar14 == (float *)0x0) {
        fVar32 = (float)VectorSignedToFloat(*(undefined4 *)
                                             (iVar20 + (*(int *)(iVar21 + *(int *)(iVar22 + *(int *)
                                                  (*(int *)(param_1 + 8) + 0xc) * 4) * 4) + uVar27)
                                                  * 4),(byte)(uVar8 >> 0x16) & 3);
      }
      else {
        fVar32 = (float)VectorSignedToFloat(uVar27,(byte)(uVar8 >> 0x16) & 3);
      }
      goto LAB_00377946;
    }
  }
  else {
    iVar24 = *(int *)(*(int *)(param_1 + 0x44) + 0x10);
    if (local_1d8 == 0) {
LAB_00377868:
      iVar1 = 0;
    }
    else {
joined_r0x00377b80:
      if (local_1e4 < 3) {
        iVar3 = local_1dc * local_1e0;
      }
      else {
        if (local_1e4 < 9) {
          iVar3 = 1;
          iVar2 = 0;
        }
        else {
          iVar3 = 1;
          iVar2 = 0;
          piVar12 = local_1c0 + 0x1d;
          do {
            iVar2 = iVar2 + 8;
            HintPreloadData(piVar12);
            iVar3 = piVar12[-0x16] *
                    piVar12[-0x17] *
                    piVar12[-0x18] *
                    piVar12[-0x19] *
                    piVar12[-0x1a] * piVar12[-0x1b] * piVar12[-0x1c] * piVar12[-0x1d] * iVar3;
            piVar12 = piVar12 + 8;
          } while ((local_1e4 - 9U & 0xfffffff8) + 8 != iVar2);
        }
        piVar12 = local_1c0 + iVar2;
        do {
          iVar2 = iVar2 + 1;
          iVar3 = *piVar12 * iVar3;
          piVar12 = piVar12 + 1;
        } while (iVar2 < local_1e4);
      }
      if (iVar3 == 0) goto LAB_00377868;
    }
LAB_0037786a:
    dVar33 = 0.0;
    if (iVar15 < 1) goto LAB_0037790a;
    iVar3 = 0;
    local_334 = 0;
LAB_00377880:
    do {
      puVar10 = local_234 + 1;
      uVar4 = *local_234;
      local_234 = puVar10;
      if (local_22c <= puVar10) {
        FUN_002db6e0(auStack_240,1);
      }
      iVar2 = FUN_00383dcc(uVar4);
LAB_003778a4:
      iVar17 = iVar2;
      iVar5 = *(int *)(iVar2 + 0x14);
      if (*(int *)(iVar2 + 0x14) != 0) {
        do {
          iVar17 = iVar5;
          iVar5 = *(int *)(iVar2 + 0x1c);
          if (iVar5 == 0) {
LAB_003778c6:
            iVar2 = *(int *)(iVar2 + 0x18);
            if (-1 < *(int *)(iVar2 + 0x20) - *(int *)(iVar17 + 0x20)) goto LAB_003778a4;
          }
          else {
            if (iVar1 != 0) {
              do {
                iVar16 = *(int *)(iVar5 + 4);
                if (*(char *)(iVar1 + iVar16) == '\0') {
                  fVar32 = pfVar7[iVar16];
                  if (*(int *)(iVar22 + *(int *)(iVar24 + iVar16 * 4) * 4) < 0) {
                    uVar8 = in_fpscr & 0xfffffff |
                            (uint)(fVar32 == *(float *)(iVar5 + 0x14)) << 0x1e;
                    in_fpscr = uVar8 | (uint)(*(float *)(iVar5 + 0x14) <= fVar32) << 0x1d;
                    if (!(bool)((byte)(in_fpscr >> 0x1d) & 1) || SUB41(uVar8 >> 0x1e,0)) {
                      uVar8 = 1;
                      uVar27 = 0xffffffff;
                    }
                    else {
                      uVar8 = 0xffffffff;
                      uVar27 = 1;
                    }
                  }
                  else {
                    uVar8 = VectorFloatToSigned((double)fVar32,(byte)(in_fpscr >> 0x16) & 3);
                    uVar8 = *(int *)(iVar5 + ((int)uVar8 >> 5) * 4 + 0x14) >> (uVar8 & 0x1f) & 1;
                    if (uVar8 == 0) {
                      uVar8 = 0xffffffff;
                      uVar27 = 1;
                    }
                    else {
                      uVar27 = 0xffffffff;
                    }
                  }
                  if (*(int *)(iVar5 + 8) == 0) {
                    uVar8 = uVar27;
                  }
                  if (uVar8 != 0) {
                    if (uVar8 != 0xffffffff) goto LAB_00377c96;
                    goto LAB_003778d4;
                  }
                  break;
                }
                iVar5 = *(int *)(iVar5 + 0x10);
              } while (iVar5 != 0);
              goto LAB_003778c6;
            }
            fVar32 = pfVar7[*(int *)(iVar5 + 4)];
            if (*(int *)(iVar22 + *(int *)(iVar24 + *(int *)(iVar5 + 4) * 4) * 4) < 0) {
              uVar8 = in_fpscr & 0xfffffff | (uint)(fVar32 == *(float *)(iVar5 + 0x14)) << 0x1e;
              in_fpscr = uVar8 | (uint)(*(float *)(iVar5 + 0x14) <= fVar32) << 0x1d;
              if (!((bool)((byte)(in_fpscr >> 0x1d) & 1) && !SUB41(uVar8 >> 0x1e,0)))
              goto LAB_00377d0c;
LAB_00377cd6:
              if (*(int *)(iVar5 + 8) == 0) {
LAB_00377c96:
                iVar2 = *(int *)(iVar2 + 0x18);
                goto LAB_003778a4;
              }
            }
            else {
              uVar8 = VectorFloatToSigned((double)fVar32,(byte)(in_fpscr >> 0x16) & 3);
              if (-1 < (*(int *)(iVar5 + ((int)uVar8 >> 5) * 4 + 0x14) >> (uVar8 & 0x1f)) << 0x1f)
              goto LAB_00377cd6;
LAB_00377d0c:
              if (*(int *)(iVar5 + 8) != 0) {
                iVar2 = *(int *)(iVar2 + 0x18);
                goto LAB_003778a4;
              }
            }
          }
LAB_003778d4:
          iVar2 = iVar17;
          iVar5 = *(int *)(iVar17 + 0x14);
          if (*(int *)(iVar17 + 0x14) == 0) break;
        } while( true );
      }
      iVar3 = iVar3 + 1;
      dVar31 = *(double *)(iVar17 + 8);
      if (param_4 != (uint *)0x0) {
        dVar33 = dVar33 + dVar31;
        *(float *)(param_4[4] + local_334) = (float)dVar31;
        local_334 = local_334 + local_2e8 * 4;
        if (iVar15 == iVar3) goto LAB_0037790a;
        goto LAB_00377880;
      }
      dVar33 = dVar33 + dVar31;
      local_334 = local_334 + local_2e8 * 4;
    } while (iVar15 != iVar3);
    if (param_8 == '\0') goto LAB_00377912;
  }
  fVar32 = (float)dVar33;
LAB_00377946:
  if (local_1d4 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1d4);
      iVar15 = *local_1d4;
      bVar30 = (bool)hasExclusiveAccess(local_1d4);
    } while (!bVar30);
    *local_1d4 = iVar15 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar15 == 1) {
      FUN_0028289c(&local_1e8);
    }
  }
  iVar15 = 0;
  local_1c8 = 0;
  local_1cc = 0;
  local_1d0 = 0;
  local_1d8 = 0;
  if (0 < local_1e4) {
    piVar12 = local_1c0 + -1;
    do {
      piVar12 = piVar12 + 1;
      *piVar12 = 0;
      iVar15 = iVar15 + 1;
    } while (iVar15 < local_1e4);
  }
  local_1d4 = (int *)0x0;
  if (local_1bc != &local_1b8) {
    FUN_0027f94c();
  }
  if (local_20c != (float *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_20c);
      fVar9 = *local_20c;
      bVar30 = (bool)hasExclusiveAccess(local_20c);
    } while (!bVar30);
    *local_20c = (float)((int)fVar9 + -1);
    DataMemoryBarrier(0x1b);
    if (fVar9 == 1.4013e-45) {
      FUN_0028289c(&local_220);
    }
  }
  iVar15 = 0;
  local_200 = (float *)0x0;
  local_204 = (float *)0x0;
  local_208 = (float *)0x0;
  local_210 = (float *)0x0;
  if (0 < (int)local_21c) {
    puVar10 = (undefined4 *)(local_1f8 + -4);
    do {
      puVar10 = puVar10 + 1;
      *puVar10 = 0;
      iVar15 = iVar15 + 1;
    } while (iVar15 < (int)local_21c);
  }
  local_20c = (float *)0x0;
  if (local_1f4 != auStack_1f0) {
    FUN_0027f94c();
  }
  return fVar32;
}

