// rea decompile_all
// name: FUN_00369ea0
// address: 0x369ea0
// body: available
// range: 0x369ea0-0x36a2f5 inclusive
// range: 0x36a324-0x36a327 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 * FUN_00369ea0(undefined4 *param_1,uint param_2,size_t *param_3,size_t *param_4)

{
  int iVar1;
  size_t sVar2;
  uint uVar3;
  size_t sVar4;
  undefined1 *puVar6;
  undefined1 *puVar5;
  void *__s;
  size_t sVar7;
  size_t sVar8;
  size_t sVar9;
  int iVar10;
  size_t *psVar11;
  size_t *psVar12;
  size_t *psVar13;
  bool bVar14;
  uint in_fpscr;
  double dVar15;
  int iVar16;
  double dVar17;
  double dVar18;
  uint local_114;
  int local_10c;
  int local_108;
  int local_fc;
  int local_f8;
  size_t *local_f4;
  size_t local_f0;
  size_t local_ec [4];
  int *local_dc;
  int local_d8;
  int local_d4;
  char acStack_d0 [8];
  undefined2 uStack_c8;
  undefined1 local_c6;
  undefined1 local_c5;
  int *local_c4;
  int local_c0;
  int local_bc [4];
  size_t local_ac;
  size_t local_a8;
  
  if (2 < param_2) {
    local_ac = 0x45;
    local_f4 = local_ec;
    local_f4 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_f4,(uint)&local_ac);
    local_ec[0] = local_ac;
    memcpy(local_f4,"shape == MORPH_RECT || shape == MORPH_CROSS || shape == MORPH_ELLIPSE",0x45);
    local_f0 = local_ac;
    *(char *)((int)local_f4 + local_ac) = '\0';
    local_fc = 0x15;
    local_dc = &local_d4;
    local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)&local_fc);
    local_d4 = local_fc;
    *local_dc = 0x53746567;
    local_dc[1] = 0x63757274;
    local_dc[2] = 0x69727574;
    *(char *)(local_dc + 5) = 't';
    local_dc[4] = 0x6e656d65;
    local_dc[3] = 0x6c45676e;
    local_d8 = local_fc;
    *(char *)((int)local_dc + local_fc) = '\0';
    local_f8 = 99;
    local_c4 = local_bc;
    local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_f8);
    local_bc[0] = local_f8;
    memcpy(local_c4,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/morph.cpp"
           ,99);
    local_c0 = local_f8;
    *(undefined1 *)((int)local_c4 + local_f8) = 0;
    FUN_002bfcc8(&local_ac,0xffffff29,&local_f4,&local_dc,&local_c4,0x402);
    FUN_002c01e0(&local_ac);
    FUN_002bfaa0(&local_ac);
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != &local_d4) {
      operator_delete(local_dc);
    }
    if (local_f4 != local_ec) {
      operator_delete(local_f4);
    }
  }
  local_a8 = *param_3;
  local_ac = param_3[1];
  sVar7 = *param_4;
  sVar8 = param_4[1];
  if (sVar7 == 0xffffffff) {
    sVar7 = (int)local_a8 / 2;
  }
  if (sVar8 == 0xffffffff) {
    sVar8 = (int)local_ac / 2;
  }
  bVar14 = sVar7 == 0;
  if (-1 < (int)sVar7) {
    bVar14 = local_a8 == sVar7;
  }
  if (!bVar14 && (-1 < (int)sVar7 && (int)sVar7 <= (int)local_a8)) {
    bVar14 = sVar8 == 0;
    if (-1 < (int)sVar8) {
      bVar14 = local_ac == sVar8;
    }
    if (!bVar14 && (-1 < (int)sVar8 && (int)sVar8 <= (int)local_ac)) {
      *param_4 = sVar7;
      param_4[1] = sVar8;
      goto joined_r0x0036a15c;
    }
  }
  local_ac = 0x34;
  local_f4 = local_ec;
  local_f4 = (size_t *)std::__cxx11::string::_M_create((uint *)&local_f4,(uint)&local_ac);
  local_ec[0] = local_ac;
  psVar11 = local_f4;
  psVar13 = (size_t *)"anchor.inside(Rect(0, 0, ksize.width, ksize.height))";
  do {
    psVar12 = psVar11 + 4;
    sVar9 = psVar13[1];
    sVar2 = psVar13[2];
    sVar4 = psVar13[3];
    bVar14 = psVar13 != (size_t *)0x411fb0;
    *psVar11 = *psVar13;
    psVar11[1] = sVar9;
    psVar11[2] = sVar2;
    psVar11[3] = sVar4;
    psVar11 = psVar12;
    psVar13 = psVar13 + 4;
  } while (bVar14);
  *psVar12 = 0x29297468;
  local_f0 = local_ac;
  *(char *)((int)local_f4 + local_ac) = '\0';
  local_d4._0_1_ = 'n';
  local_d4._1_1_ = 'o';
  local_d4._2_1_ = 'r';
  local_d4._3_1_ = 'm';
  builtin_strncpy(acStack_d0,"alizeAnc",8);
  uStack_c8 = 0x6f68;
  local_f8 = 0x65;
  local_c6 = 0x72;
  local_c5 = 0;
  local_d8 = 0xf;
  local_dc = &local_d4;
  local_c4 = local_bc;
  local_c4 = (int *)std::__cxx11::string::_M_create((uint *)&local_c4,(uint)&local_f8);
  local_bc[0] = local_f8;
  memcpy(local_c4,
         "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/precomp.hpp"
         ,0x65);
  local_c0 = local_f8;
  *(undefined1 *)((int)local_c4 + local_f8) = 0;
  FUN_002bfcc8(&local_ac,0xffffff29,&local_f4,&local_dc,&local_c4,0x58);
  FUN_002c01e0(&local_ac);
  FUN_002bfaa0(&local_ac);
  if (local_c4 != local_bc) {
    operator_delete(local_c4);
  }
  if (local_dc != &local_d4) {
    operator_delete(local_dc);
  }
  if (local_f4 != local_ec) {
    operator_delete(local_f4);
  }
  local_a8 = *param_3;
  local_ac = param_3[1];
  *param_4 = sVar7;
  param_4[1] = sVar8;
joined_r0x0036a15c:
  if ((local_a8 == 1) && (local_ac == 1)) {
    dVar17 = 0.0;
    local_114 = 0;
    local_108 = 0;
    local_10c = 0;
  }
  else {
    local_114 = param_2;
    if (param_2 == 2) {
      local_108 = (int)local_a8 / 2;
      local_10c = (int)local_ac / 2;
      if (local_10c == 0) {
        dVar17 = 0.0;
      }
      else {
        dVar17 = (double)VectorSignedToFloat(local_10c,(byte)(in_fpscr >> 0x16) & 3);
        dVar17 = 1.0 / (dVar17 * dVar17);
      }
    }
    else {
      dVar17 = 0.0;
      local_108 = 0;
      local_10c = 0;
    }
  }
  *param_1 = 0x42ff0000;
  param_1[10] = param_1 + 2;
  param_1[0xb] = param_1 + 0xc;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  FUN_00284354(param_1,2,&local_ac,0);
  if (0 < (int)param_3[1]) {
    sVar8 = 0;
    do {
      iVar1 = param_1[0xc];
      iVar10 = param_1[4];
      __s = (void *)(iVar10 + iVar1 * sVar8);
      if (local_114 == 0) {
LAB_0036a24a:
        sVar7 = *param_3;
        sVar9 = 0;
LAB_0036a250:
        if ((int)sVar9 < (int)sVar7) {
          memset((void *)(iVar1 * sVar8 + sVar9 + iVar10),1,sVar7 - sVar9);
          sVar9 = sVar7;
        }
      }
      else {
        if (local_114 == 1) {
          if (param_4[1] == sVar8) goto LAB_0036a24a;
          sVar9 = *param_4;
          sVar7 = sVar9 + 1;
LAB_0036a27c:
          if ((int)sVar9 < 1) {
            sVar9 = 0;
          }
          else {
            memset(__s,0,sVar9);
          }
          goto LAB_0036a250;
        }
        uVar3 = sVar8 - local_10c;
        if ((int)((uVar3 ^ (int)uVar3 >> 0x1f) - ((int)uVar3 >> 0x1f)) <= local_10c) {
          dVar18 = (double)VectorSignedToFloat(local_108,(byte)(in_fpscr >> 0x16) & 3);
          dVar15 = (double)VectorSignedToFloat(local_10c * local_10c - uVar3 * uVar3,
                                               (byte)(in_fpscr >> 0x16) & 3);
          dVar15 = dVar15 * dVar17;
          in_fpscr = in_fpscr & 0xfffffff;
          if (dVar15 < 0.0) {
            sqrt(dVar15);
          }
          iVar16 = VectorFloatToSigned(dVar18 * SQRT(dVar15),(byte)(in_fpscr >> 0x16) & 3);
          sVar7 = local_108 + iVar16 + 1;
          sVar9 = local_108 - iVar16 & ~(local_108 - iVar16 >> 0x1f);
          if ((int)*param_3 <= (int)sVar7) {
            sVar7 = *param_3;
          }
          goto LAB_0036a27c;
        }
        sVar9 = 0;
      }
      if ((int)sVar9 < (int)*param_3) {
        puVar6 = (undefined1 *)(sVar9 + (int)__s);
        do {
          puVar5 = puVar6 + 1;
          *puVar6 = 0;
          puVar6 = puVar5;
        } while ((int)puVar5 - (int)__s < (int)*param_3);
      }
      sVar8 = sVar8 + 1;
    } while ((int)sVar8 < (int)param_3[1]);
  }
  return param_1;
}

