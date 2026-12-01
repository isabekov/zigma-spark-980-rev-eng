// rea decompile_all
// name: FUN_002a6ba0
// address: 0x2a6ba0
// body: available
// range: 0x2a6ba0-0x2a78a7 inclusive
// range: 0x2a78b0-0x2a8275 inclusive
// range: 0x2a82b0-0x2a84cf inclusive
// range: 0x2a8500-0x2a852f inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a6ba0(double *param_1,double *param_2,uint param_3,uint param_4,uint *param_5,
                 int *param_6,double *param_7,uint param_8,int param_9,uint param_10)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int *piVar4;
  int iVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  double *pdVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  double *pdVar14;
  undefined4 uVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  double *pdVar19;
  int iVar20;
  undefined4 uVar21;
  double *pdVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  double *pdVar26;
  undefined4 uVar27;
  double *pdVar28;
  double *pdVar29;
  int iVar30;
  double *pdVar31;
  uint uVar32;
  double *pdVar33;
  double *pdVar34;
  int iVar35;
  double *pdVar36;
  double *pdVar37;
  double in_d0;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  double dVar49;
  double dVar50;
  double dVar51;
  double *local_1cc;
  double *local_1c8;
  uint local_1c4;
  double *local_1b8;
  double *local_1b4;
  double *local_1b0;
  double *local_1ac;
  int local_1a0;
  uint local_19c;
  double *local_194;
  int local_190;
  uint local_18c;
  int local_188;
  double *local_184;
  uint local_178;
  uint local_174;
  int local_170;
  double *local_16c;
  uint local_138;
  double *local_134;
  uint local_130;
  uint *local_12c;
  int local_120;
  int *local_11c;
  int local_118;
  int local_114 [4];
  undefined2 *local_104;
  undefined4 local_100;
  undefined2 local_fc;
  undefined1 local_fa;
  undefined1 local_f9;
  int *local_ec;
  int local_e8;
  int local_e4 [4];
  int local_d4 [28];
  
  uVar11 = param_10 & 1;
  if (param_3 == param_8) {
    iVar30 = 1;
  }
  else if (param_8 == param_3 * 2) {
    iVar30 = 2;
  }
  else {
    iVar30 = __aeabi_idiv(param_8,param_3);
  }
  if (param_2 == param_1) {
    if ((param_10 & 0x100) == 0) {
      local_1c4 = *param_5;
      if (local_1c4 != param_5[param_4 + 0x3fffffff]) {
        local_d4[0] = 0x1b;
        local_ec = local_e4;
        local_ec = (int *)std::__cxx11::string::_M_create((uint *)&local_ec,(uint)local_d4);
        local_ec[3] = 0x6166203d;
        local_e4[0] = local_d4[0];
        local_ec[1] = 0x5b73726f;
        *local_ec = 0x74636166;
        local_ec[2] = 0x3d205d30;
        local_ec[4] = 0x726f7463;
        *(char *)((int)local_ec + 0x1a) = ']';
        *(undefined2 *)(local_ec + 6) = 0x312d;
        local_ec[5] = 0x666e5b73;
        local_e8 = local_d4[0];
        *(char *)((int)local_ec + local_d4[0]) = '\0';
        local_fa = 0x54;
        local_120 = 0x5e;
        local_fc = 0x4644;
        local_f9 = 0;
        local_100 = 3;
        local_11c = local_114;
        local_104 = &local_fc;
        local_11c = (int *)std::__cxx11::string::_M_create((uint *)&local_11c,(uint)&local_120);
        local_114[0] = local_120;
        memcpy(local_11c,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/dxt.cpp"
               ,0x5e);
        local_118 = local_120;
        *(undefined1 *)((int)local_11c + local_120) = 0;
        FUN_002bfcc8(local_d4,0xffffff29,&local_ec,&local_104,&local_11c,599);
        FUN_002c01e0(local_d4);
        FUN_002bfaa0(local_d4);
        if (local_11c != local_114) {
          operator_delete(local_11c);
        }
        if (local_104 != &local_fc) {
          operator_delete(local_104);
        }
        if (local_ec != local_e4) {
          operator_delete(local_ec);
        }
        local_1c4 = *param_5;
      }
      if (param_4 == 1) {
        if ((param_3 & 3) == 0) {
          iVar5 = (int)param_3 / 2;
          pdVar22 = param_2 + iVar5 * 2;
          if (0 < iVar5) {
            iVar12 = 0;
            pdVar9 = param_2;
            pdVar10 = pdVar22;
            do {
              iVar16 = *param_6;
              dVar44 = pdVar9[2];
              dVar39 = pdVar9[3];
              HintPreloadData(param_6 + iVar30 * 6);
              pdVar6 = pdVar22 + iVar16 * 2;
              uVar15 = *(undefined4 *)((int)pdVar6 + 4);
              uVar21 = *(undefined4 *)(pdVar6 + 1);
              uVar27 = *(undefined4 *)((int)pdVar6 + 0xc);
              *(undefined4 *)(pdVar9 + 2) = *(undefined4 *)pdVar6;
              *(undefined4 *)((int)pdVar9 + 0x14) = uVar15;
              *(undefined4 *)(pdVar9 + 3) = uVar21;
              *(undefined4 *)((int)pdVar9 + 0x1c) = uVar27;
              *pdVar6 = dVar44;
              pdVar6[1] = dVar39;
              if (iVar12 < iVar16) {
                dVar44 = *pdVar9;
                dVar39 = pdVar9[1];
                pdVar19 = param_2 + iVar16 * 2;
                uVar15 = *(undefined4 *)((int)pdVar19 + 4);
                uVar21 = *(undefined4 *)(pdVar19 + 1);
                uVar27 = *(undefined4 *)((int)pdVar19 + 0xc);
                pdVar6 = pdVar22 + iVar16 * 2 + 2;
                *(undefined4 *)pdVar9 = *(undefined4 *)pdVar19;
                *(undefined4 *)((int)pdVar9 + 4) = uVar15;
                *(undefined4 *)(pdVar9 + 1) = uVar21;
                *(undefined4 *)((int)pdVar9 + 0xc) = uVar27;
                *pdVar19 = dVar44;
                pdVar19[1] = dVar39;
                uVar15 = *(undefined4 *)((int)pdVar6 + 4);
                uVar21 = *(undefined4 *)(pdVar6 + 1);
                uVar27 = *(undefined4 *)((int)pdVar6 + 0xc);
                dVar44 = pdVar10[2];
                dVar39 = pdVar10[3];
                *(undefined4 *)(pdVar10 + 2) = *(undefined4 *)pdVar6;
                *(undefined4 *)((int)pdVar10 + 0x14) = uVar15;
                *(undefined4 *)(pdVar10 + 3) = uVar21;
                *(undefined4 *)((int)pdVar10 + 0x1c) = uVar27;
                *pdVar6 = dVar44;
                pdVar6[1] = dVar39;
              }
              iVar12 = iVar12 + 2;
              pdVar9 = pdVar9 + 4;
              pdVar10 = pdVar10 + 4;
              param_6 = param_6 + iVar30 * 2;
            } while (iVar12 < iVar5);
          }
        }
      }
      else if (0 < (int)param_3) {
        pdVar22 = param_2 + 1;
        uVar17 = 0;
        do {
          if ((int)uVar17 < *param_6) {
            dVar44 = pdVar22[-1];
            dVar39 = *pdVar22;
            pdVar9 = param_2 + *param_6 * 2;
            uVar15 = *(undefined4 *)((int)pdVar9 + 4);
            uVar21 = *(undefined4 *)(pdVar9 + 1);
            uVar27 = *(undefined4 *)((int)pdVar9 + 0xc);
            *(undefined4 *)(pdVar22 + -1) = *(undefined4 *)pdVar9;
            *(undefined4 *)((int)pdVar22 + -4) = uVar15;
            *(undefined4 *)pdVar22 = uVar21;
            *(undefined4 *)((int)pdVar22 + 4) = uVar27;
            *pdVar9 = dVar44;
            pdVar9[1] = dVar39;
          }
          uVar17 = uVar17 + 1;
          param_6 = param_6 + iVar30;
          pdVar22 = pdVar22 + 2;
        } while (param_3 != uVar17);
      }
    }
    else {
      local_1c4 = *param_5;
    }
    if (uVar11 != 0) {
      if ((int)(param_3 - 1) < 1) {
        iVar30 = 0;
      }
      else {
        iVar30 = 0;
        pdVar22 = param_2;
        do {
          iVar30 = iVar30 + 2;
          pdVar22[3] = -pdVar22[3];
          pdVar22[1] = -pdVar22[1];
          pdVar22 = pdVar22 + 4;
        } while (iVar30 < (int)(param_3 - 1));
        iVar30 = (param_3 - 2 & 0xfffffffe) + 2;
      }
      if (iVar30 < (int)param_3) {
        param_2[(param_3 + 0xfffffff) * 2 + 1] = -param_2[(param_3 + 0xfffffff) * 2 + 1];
      }
    }
  }
  else {
    if (uVar11 == 0) {
      if ((int)(param_3 - 1) < 1) {
        iVar30 = 0;
      }
      else {
        iVar5 = 0;
        pdVar22 = param_2;
        do {
          iVar5 = iVar5 + 2;
          piVar4 = param_6 + iVar30;
          pdVar9 = param_1 + *param_6 * 2;
          HintPreloadData(param_6 + iVar30 * 0xe);
          param_6 = param_6 + iVar30 * 2;
          uVar15 = *(undefined4 *)((int)pdVar9 + 4);
          uVar21 = *(undefined4 *)(pdVar9 + 1);
          uVar27 = *(undefined4 *)((int)pdVar9 + 0xc);
          pdVar10 = param_1 + *piVar4 * 2;
          *(undefined4 *)pdVar22 = *(undefined4 *)pdVar9;
          *(undefined4 *)((int)pdVar22 + 4) = uVar15;
          *(undefined4 *)(pdVar22 + 1) = uVar21;
          *(undefined4 *)((int)pdVar22 + 0xc) = uVar27;
          uVar15 = *(undefined4 *)((int)pdVar10 + 4);
          uVar21 = *(undefined4 *)(pdVar10 + 1);
          uVar27 = *(undefined4 *)((int)pdVar10 + 0xc);
          *(undefined4 *)(pdVar22 + 2) = *(undefined4 *)pdVar10;
          *(undefined4 *)((int)pdVar22 + 0x14) = uVar15;
          *(undefined4 *)(pdVar22 + 3) = uVar21;
          *(undefined4 *)((int)pdVar22 + 0x1c) = uVar27;
          pdVar22 = pdVar22 + 4;
        } while (iVar5 < (int)(param_3 - 1));
        iVar30 = (param_3 - 2 & 0xfffffffe) + 2;
      }
      if (iVar30 < (int)param_3) {
        local_1c4 = *param_5;
        param_1 = param_1 + (param_3 + 0xfffffff) * 2;
        pdVar22 = param_2 + (param_3 + 0xfffffff) * 2;
        uVar15 = *(undefined4 *)((int)param_1 + 4);
        uVar21 = *(undefined4 *)(param_1 + 1);
        uVar27 = *(undefined4 *)((int)param_1 + 0xc);
        *(undefined4 *)pdVar22 = *(undefined4 *)param_1;
        *(undefined4 *)((int)pdVar22 + 4) = uVar15;
        *(undefined4 *)(pdVar22 + 1) = uVar21;
        *(undefined4 *)((int)pdVar22 + 0xc) = uVar27;
        goto LAB_002a6c62;
      }
    }
    else {
      if ((int)(param_3 - 1) < 1) {
        iVar30 = 0;
      }
      else {
        iVar5 = 0;
        pdVar22 = param_2;
        do {
          iVar12 = *param_6;
          iVar5 = iVar5 + 2;
          iVar16 = param_6[iVar30];
          param_6 = param_6 + iVar30 * 2;
          dVar44 = (param_1 + iVar12 * 2)[1];
          *pdVar22 = param_1[iVar12 * 2];
          pdVar22[1] = -dVar44;
          dVar44 = (param_1 + iVar16 * 2)[1];
          pdVar22[2] = param_1[iVar16 * 2];
          pdVar22[3] = -dVar44;
          pdVar22 = pdVar22 + 4;
        } while (iVar5 < (int)(param_3 - 1));
        iVar30 = (param_3 - 2 & 0xfffffffe) + 2;
      }
      if (iVar30 < (int)param_3) {
        param_1 = param_1 + (param_3 + 0xfffffff) * 2;
        pdVar22 = param_2 + iVar30 * 2;
        dVar44 = param_1[1];
        local_1c4 = *param_5;
        uVar15 = *(undefined4 *)((int)param_1 + 4);
        *(undefined4 *)pdVar22 = *(undefined4 *)param_1;
        *(undefined4 *)((int)pdVar22 + 4) = uVar15;
        pdVar22[1] = -dVar44;
        goto LAB_002a6c62;
      }
    }
    local_1c4 = *param_5;
  }
LAB_002a6c62:
  if ((local_1c4 & 1) == 0) {
    if ((int)local_1c4 < 4) {
      local_178 = param_8;
      local_18c = 1;
    }
    else {
      local_178 = param_8;
      FUN_002bfb74(4);
      local_1c4 = *param_5;
      local_19c = 4;
      uVar17 = 1;
      local_18c = 1;
      if (3 < (int)local_1c4) {
        do {
          uVar18 = local_178 + 3 & (int)local_178 >> 0x20;
          if (local_178 < 0xfffffffd) {
            uVar18 = local_178;
          }
          local_178 = (int)uVar18 >> 2;
          if (0 < (int)param_3) {
            pdVar10 = param_7 + local_178 * 4;
            pdVar22 = pdVar10 + local_178 * -2;
            pdVar6 = pdVar22 + local_178 * 4;
            pdVar9 = pdVar6 + local_178 * 2;
            local_1b0 = param_2 + uVar17 * 2 + 8;
            local_1ac = param_2 + uVar17 * 4 + 8;
            local_1b8 = param_2 + uVar17 * 6;
            local_1a0 = 0;
            local_1b4 = param_2;
            do {
              dVar44 = local_1ac[-8] + *local_1b8;
              dVar41 = *local_1b8 - local_1ac[-8];
              dVar40 = *local_1b4 + local_1b0[-8];
              dVar42 = *local_1b4 - local_1b0[-8];
              dVar39 = local_1ac[-7] + local_1b8[1];
              dVar45 = local_1ac[-7] - local_1b8[1];
              dVar38 = local_1b4[1] + local_1b0[-7];
              dVar46 = local_1b4[1] - local_1b0[-7];
              *local_1b4 = dVar44 + dVar40;
              local_1b4[1] = dVar39 + dVar38;
              local_1ac[-8] = dVar40 - dVar44;
              local_1ac[-7] = dVar38 - dVar39;
              local_1b0[-8] = dVar45 + dVar42;
              local_1b0[-7] = dVar41 + dVar46;
              *local_1b8 = dVar42 - dVar45;
              local_1b8[1] = dVar46 - dVar41;
              if (1 < (int)uVar17) {
                local_1c8 = (double *)local_178;
                if ((int)uVar17 < 4) {
                  local_1cc = (double *)0x1;
                }
                else {
                  local_1cc = (double *)0x1;
                  pdVar19 = local_1b8;
                  pdVar14 = local_1ac;
                  pdVar29 = local_1b0;
                  pdVar7 = local_1b4;
                  pdVar26 = pdVar10;
                  pdVar31 = pdVar9;
                  pdVar33 = pdVar9 + local_178 * -4;
                  pdVar34 = pdVar9 + local_178 * -4 + local_178 * 8;
                  pdVar36 = pdVar22;
                  pdVar37 = pdVar6;
                  do {
                    pdVar1 = pdVar36 + 1;
                    pdVar28 = pdVar7 + 4;
                    pdVar2 = pdVar37 + 1;
                    pdVar8 = pdVar19 + 4;
                    dVar39 = *pdVar36;
                    pdVar36 = pdVar36 + local_178 * 4;
                    dVar44 = *pdVar37;
                    pdVar37 = pdVar37 + local_178 * 0xc;
                    dVar45 = pdVar14[-6] * dVar39 - *pdVar1 * pdVar14[-5];
                    local_1cc = (double *)((int)local_1cc + 2);
                    dVar38 = pdVar19[2] * dVar44 - *pdVar2 * pdVar19[3];
                    dVar41 = pdVar14[-5] * dVar39 + pdVar14[-6] * *pdVar1;
                    dVar49 = pdVar29[-6] * *pdVar26 - pdVar29[-5] * pdVar26[1];
                    local_1c8 = (double *)((int)local_1c8 + local_178 * 2);
                    dVar42 = *pdVar26 * pdVar29[-5] + pdVar29[-6] * pdVar26[1];
                    dVar46 = pdVar19[3] * dVar44 + pdVar19[2] * *pdVar2;
                    dVar39 = dVar45 + dVar38;
                    dVar40 = dVar49 + pdVar7[2];
                    dVar44 = dVar42 + pdVar7[3];
                    dVar38 = dVar38 - dVar45;
                    dVar45 = dVar41 + dVar46;
                    dVar41 = dVar41 - dVar46;
                    dVar49 = pdVar7[2] - dVar49;
                    dVar42 = pdVar7[3] - dVar42;
                    HintPreloadData(pdVar29);
                    HintPreloadData(pdVar14);
                    pdVar7[2] = dVar39 + dVar40;
                    pdVar7[3] = dVar45 + dVar44;
                    pdVar14[-6] = dVar40 - dVar39;
                    pdVar14[-5] = dVar44 - dVar45;
                    pdVar29[-6] = dVar41 + dVar49;
                    pdVar29[-5] = dVar38 + dVar42;
                    pdVar19[2] = dVar49 - dVar41;
                    pdVar26 = pdVar26 + local_178 * 8;
                    pdVar19[3] = dVar42 - dVar38;
                    dVar42 = *pdVar31;
                    pdVar1 = pdVar33 + 1;
                    pdVar2 = pdVar34 + 1;
                    pdVar3 = pdVar31 + 1;
                    pdVar31 = pdVar31 + local_178 * 8;
                    dVar44 = *pdVar33;
                    pdVar33 = pdVar33 + local_178 * 4;
                    dVar39 = *pdVar34;
                    pdVar34 = pdVar34 + local_178 * 0xc;
                    dVar40 = dVar44 * pdVar14[-4] - pdVar14[-3] * *pdVar1;
                    dVar45 = *pdVar1 * pdVar14[-4] + dVar44 * pdVar14[-3];
                    dVar38 = dVar39 * *pdVar8 - pdVar19[5] * *pdVar2;
                    dVar39 = *pdVar2 * *pdVar8 + dVar39 * pdVar19[5];
                    dVar41 = dVar42 * pdVar29[-4] - *pdVar3 * pdVar29[-3];
                    dVar42 = *pdVar3 * pdVar29[-4] + pdVar29[-3] * dVar42;
                    dVar44 = dVar38 + dVar40;
                    dVar38 = dVar38 - dVar40;
                    dVar40 = dVar39 + dVar45;
                    dVar45 = dVar45 - dVar39;
                    dVar46 = pdVar7[5] + dVar42;
                    dVar39 = *pdVar28 + dVar41;
                    dVar42 = pdVar7[5] - dVar42;
                    dVar41 = *pdVar28 - dVar41;
                    *pdVar28 = dVar39 + dVar44;
                    pdVar7[5] = dVar46 + dVar40;
                    pdVar14[-4] = dVar39 - dVar44;
                    pdVar14[-3] = dVar46 - dVar40;
                    pdVar29[-4] = dVar41 + dVar45;
                    pdVar29[-3] = dVar42 + dVar38;
                    *pdVar8 = dVar41 - dVar45;
                    pdVar19[5] = dVar42 - dVar38;
                    pdVar19 = pdVar8;
                    pdVar14 = pdVar14 + 4;
                    pdVar29 = pdVar29 + 4;
                    pdVar7 = pdVar28;
                  } while (local_1cc != (double *)((uVar17 - 4 & 0xfffffffe) + 3));
                }
                pdVar33 = param_7 + (int)local_1c8 * 4;
                iVar30 = local_1a0 + (int)local_1cc;
                pdVar26 = pdVar33 + (int)local_1c8 * -2;
                pdVar31 = pdVar26 + (int)local_1c8 * 4;
                pdVar19 = param_2 + iVar30 * 2 + uVar17 * 4;
                pdVar14 = param_2 + uVar17 * 6 + iVar30 * 2;
                pdVar29 = param_2 + iVar30 * 2;
                pdVar7 = param_2 + iVar30 * 2 + uVar17 * 2;
                do {
                  pdVar34 = pdVar26 + 1;
                  local_1cc = (double *)((int)local_1cc + 1);
                  pdVar36 = pdVar31 + 1;
                  pdVar37 = pdVar33 + 1;
                  dVar44 = *pdVar26;
                  pdVar26 = pdVar26 + local_178 * 2;
                  dVar39 = *pdVar31;
                  pdVar31 = pdVar31 + local_178 * 6;
                  dVar41 = *pdVar33;
                  pdVar33 = pdVar33 + local_178 * 4;
                  dVar40 = dVar44 * *pdVar19 - pdVar19[1] * *pdVar34;
                  dVar45 = *pdVar34 * *pdVar19 + dVar44 * pdVar19[1];
                  dVar38 = dVar39 * *pdVar14 - pdVar14[1] * *pdVar36;
                  dVar39 = *pdVar36 * *pdVar14 + dVar39 * pdVar14[1];
                  dVar42 = dVar41 * *pdVar7 - *pdVar37 * pdVar7[1];
                  dVar41 = *pdVar37 * *pdVar7 + pdVar7[1] * dVar41;
                  dVar44 = dVar38 + dVar40;
                  dVar38 = dVar38 - dVar40;
                  dVar40 = dVar39 + dVar45;
                  dVar45 = dVar45 - dVar39;
                  dVar46 = pdVar29[1] + dVar41;
                  dVar39 = *pdVar29 + dVar42;
                  dVar41 = pdVar29[1] - dVar41;
                  dVar42 = *pdVar29 - dVar42;
                  *pdVar29 = dVar39 + dVar44;
                  pdVar29[1] = dVar46 + dVar40;
                  *pdVar19 = dVar39 - dVar44;
                  pdVar19[1] = dVar46 - dVar40;
                  *pdVar7 = dVar42 + dVar45;
                  pdVar7[1] = dVar41 + dVar38;
                  *pdVar14 = dVar42 - dVar45;
                  pdVar14[1] = dVar41 - dVar38;
                  pdVar19 = pdVar19 + 2;
                  pdVar14 = pdVar14 + 2;
                  pdVar29 = pdVar29 + 2;
                  pdVar7 = pdVar7 + 2;
                } while ((int)local_1cc < (int)uVar17);
              }
              local_1a0 = local_1a0 + local_19c;
              local_1b8 = local_1b8 + uVar17 * 8;
              local_1b4 = local_1b4 + uVar17 * 8;
              local_1b0 = local_1b0 + uVar17 * 8;
              local_1ac = local_1ac + uVar17 * 8;
            } while (local_1a0 < (int)param_3);
          }
          uVar18 = local_19c * 4;
          uVar17 = local_19c;
          local_18c = local_19c;
          local_19c = uVar18;
        } while ((int)uVar18 <= (int)local_1c4);
      }
    }
    if ((int)local_18c < (int)local_1c4) {
      do {
        local_178 = (int)local_178 / 2;
        uVar17 = local_18c * 2;
        if (0 < (int)param_3) {
          pdVar9 = param_2 + local_18c * 2 + 0xc;
          local_1cc = (double *)0x0;
          pdVar22 = param_2;
          do {
            dVar44 = *pdVar22;
            dVar39 = pdVar9[-0xc];
            dVar45 = pdVar9[-0xb];
            dVar40 = pdVar22[1];
            *pdVar22 = dVar44 + dVar39;
            pdVar22[1] = dVar40 + dVar45;
            pdVar9[-0xc] = dVar44 - dVar39;
            pdVar9[-0xb] = dVar40 - dVar45;
            if (1 < (int)local_18c) {
              uVar18 = local_178;
              if ((int)local_18c < 4) {
                iVar30 = 1;
              }
              else {
                iVar30 = 1;
                pdVar10 = pdVar22;
                pdVar6 = pdVar9;
                pdVar19 = param_7 + local_178 * 2;
                pdVar14 = param_7 + local_178 * 2 + local_178 * 2;
                do {
                  pdVar29 = pdVar19 + 1;
                  iVar30 = iVar30 + 2;
                  uVar18 = uVar18 + local_178 * 2;
                  dVar44 = *pdVar19;
                  pdVar7 = pdVar10 + 4;
                  dVar39 = pdVar10[3];
                  pdVar19 = pdVar19 + local_178 * 4;
                  dVar45 = pdVar10[2];
                  HintPreloadData(pdVar6);
                  dVar40 = pdVar6[-10] * *pdVar29 + dVar44 * pdVar6[-9];
                  dVar44 = pdVar6[-10] * dVar44 - pdVar6[-9] * *pdVar29;
                  pdVar10[3] = dVar40 + dVar39;
                  pdVar10[2] = dVar44 + dVar45;
                  pdVar6[-10] = dVar45 - dVar44;
                  pdVar6[-9] = dVar39 - dVar40;
                  dVar44 = *pdVar14;
                  pdVar29 = pdVar14 + 1;
                  pdVar14 = pdVar14 + local_178 * 4;
                  dVar39 = pdVar10[5];
                  dVar45 = *pdVar7;
                  dVar40 = pdVar6[-7] * dVar44 + *pdVar29 * pdVar6[-8];
                  dVar44 = dVar44 * pdVar6[-8] - *pdVar29 * pdVar6[-7];
                  pdVar10[5] = dVar39 + dVar40;
                  *pdVar7 = dVar45 + dVar44;
                  pdVar6[-8] = dVar45 - dVar44;
                  pdVar6[-7] = dVar39 - dVar40;
                  pdVar10 = pdVar7;
                  pdVar6 = pdVar6 + 4;
                } while (iVar30 != (local_18c - 4 & 0xfffffffe) + 3);
              }
              pdVar19 = param_7 + uVar18 * 2;
              pdVar10 = param_2 + ((int)local_1cc + iVar30) * 2 + local_18c * 2;
              pdVar6 = param_2 + ((int)local_1cc + iVar30) * 2;
              do {
                dVar44 = *pdVar19;
                iVar30 = iVar30 + 1;
                pdVar14 = pdVar19 + 1;
                pdVar19 = pdVar19 + local_178 * 2;
                dVar39 = pdVar6[1];
                dVar45 = *pdVar6;
                dVar40 = pdVar10[1] * dVar44 + *pdVar14 * *pdVar10;
                dVar44 = dVar44 * *pdVar10 - *pdVar14 * pdVar10[1];
                pdVar6[1] = dVar39 + dVar40;
                *pdVar6 = dVar45 + dVar44;
                *pdVar10 = dVar45 - dVar44;
                pdVar10[1] = dVar39 - dVar40;
                pdVar10 = pdVar10 + 2;
                pdVar6 = pdVar6 + 2;
              } while (iVar30 < (int)local_18c);
            }
            local_1cc = (double *)((int)local_1cc + uVar17);
            pdVar22 = pdVar22 + local_18c * 4;
            pdVar9 = pdVar9 + local_18c * 4;
          } while ((int)local_1cc < (int)param_3);
        }
        local_18c = uVar17;
      } while ((int)uVar17 < (int)local_1c4);
    }
  }
  else {
    local_178 = param_8;
    local_18c = local_1c4 & 1;
  }
  local_138 = ~local_1c4 & 1;
  if ((int)local_138 < (int)param_4) {
    local_12c = param_5 + local_138;
    do {
      uVar18 = *local_12c;
      local_178 = __aeabi_idiv(local_178,uVar18);
      uVar17 = local_18c * uVar18;
      if (uVar18 == 3) {
        if (0 < (int)param_3) {
          pdVar6 = param_2 + local_18c * 4 + 8;
          pdVar9 = param_7 + local_178 * 2 + local_178 * 2;
          pdVar10 = param_2 + local_18c * 2 + 8;
          local_1c4 = 0;
          pdVar22 = param_2;
          do {
            dVar44 = pdVar10[-7];
            dVar40 = pdVar6[-7];
            dVar39 = pdVar10[-8] + pdVar6[-8];
            dVar45 = dVar44 + dVar40;
            dVar41 = (pdVar6[-8] - pdVar10[-8]) * 0.8660254037844386;
            dVar42 = pdVar22[1] - dVar45 * 0.5;
            dVar38 = *pdVar22 - dVar39 * 0.5;
            pdVar22[1] = dVar45 + pdVar22[1];
            *pdVar22 = dVar39 + *pdVar22;
            dVar44 = (dVar44 - dVar40) * 0.8660254037844386;
            pdVar10[-7] = dVar41 + dVar42;
            pdVar10[-8] = dVar44 + dVar38;
            pdVar6[-7] = dVar42 - dVar41;
            pdVar6[-8] = dVar38 - dVar44;
            if (1 < (int)local_18c) {
              local_1c8 = (double *)local_178;
              if ((int)local_18c < 4) {
                local_1cc = (double *)0x1;
              }
              else {
                local_1cc = (double *)0x1;
                pdVar19 = pdVar22;
                pdVar14 = pdVar6;
                pdVar29 = pdVar10;
                pdVar7 = param_7 + local_178 * 2;
                pdVar26 = pdVar9;
                pdVar31 = pdVar9;
                pdVar33 = pdVar9 + local_178 * 4;
                do {
                  dVar40 = *pdVar7;
                  pdVar37 = pdVar19 + 4;
                  pdVar34 = pdVar7 + 1;
                  pdVar7 = pdVar7 + local_178 * 4;
                  dVar44 = *pdVar26;
                  pdVar36 = pdVar26 + 1;
                  pdVar26 = pdVar26 + local_178 * 8;
                  HintPreloadData(pdVar29);
                  dVar39 = dVar40 * pdVar29[-5] + pdVar29[-6] * *pdVar34;
                  HintPreloadData(pdVar14);
                  dVar41 = pdVar29[-6] * dVar40 - pdVar29[-5] * *pdVar34;
                  dVar38 = pdVar14[-6] * dVar44 - pdVar14[-5] * *pdVar36;
                  dVar46 = dVar44 * pdVar14[-5] + pdVar14[-6] * *pdVar36;
                  local_1cc = (double *)((int)local_1cc + 2);
                  dVar45 = dVar41 + dVar38;
                  local_1c8 = (double *)((int)local_1c8 + local_178 * 2);
                  dVar44 = dVar39 + dVar46;
                  dVar42 = pdVar19[3] - dVar44 * 0.5;
                  dVar40 = pdVar19[2] - dVar45 * 0.5;
                  dVar38 = (dVar38 - dVar41) * 0.8660254037844386;
                  pdVar19[3] = dVar44 + pdVar19[3];
                  dVar44 = (dVar39 - dVar46) * 0.8660254037844386;
                  pdVar19[2] = dVar45 + pdVar19[2];
                  pdVar29[-5] = dVar38 + dVar42;
                  pdVar29[-6] = dVar44 + dVar40;
                  pdVar14[-5] = dVar42 - dVar38;
                  pdVar14[-6] = dVar40 - dVar44;
                  pdVar34 = pdVar31 + 1;
                  dVar40 = *pdVar31;
                  pdVar31 = pdVar31 + local_178 * 4;
                  pdVar36 = pdVar33 + 1;
                  dVar44 = *pdVar33;
                  pdVar33 = pdVar33 + local_178 * 8;
                  dVar39 = *pdVar34 * pdVar29[-4] + pdVar29[-3] * dVar40;
                  dVar38 = dVar40 * pdVar29[-4] - *pdVar34 * pdVar29[-3];
                  dVar45 = dVar44 * pdVar14[-4] - *pdVar36 * pdVar14[-3];
                  dVar41 = *pdVar36 * pdVar14[-4] + pdVar14[-3] * dVar44;
                  dVar46 = dVar45 + dVar38;
                  dVar44 = dVar41 + dVar39;
                  dVar42 = pdVar19[5] - dVar44 * 0.5;
                  dVar40 = *pdVar37 - dVar46 * 0.5;
                  dVar45 = (dVar45 - dVar38) * 0.8660254037844386;
                  pdVar19[5] = pdVar19[5] + dVar44;
                  dVar44 = (dVar39 - dVar41) * 0.8660254037844386;
                  *pdVar37 = *pdVar37 + dVar46;
                  pdVar29[-3] = dVar42 + dVar45;
                  pdVar29[-4] = dVar40 + dVar44;
                  pdVar14[-4] = dVar40 - dVar44;
                  pdVar14[-3] = dVar42 - dVar45;
                  pdVar19 = pdVar37;
                  pdVar14 = pdVar14 + 4;
                  pdVar29 = pdVar29 + 4;
                } while ((double *)((local_18c - 4 & 0xfffffffe) + 3) != local_1cc);
              }
              pdVar26 = param_7 + (int)local_1c8 * 2;
              iVar30 = (int)local_1cc + local_1c4;
              pdVar7 = pdVar26 + (int)local_1c8 * 2;
              pdVar19 = param_2 + local_18c * 2 + iVar30 * 2;
              pdVar14 = param_2 + local_18c * 4 + iVar30 * 2;
              pdVar29 = param_2 + iVar30 * 2;
              do {
                local_1cc = (double *)((int)local_1cc + 1);
                pdVar31 = pdVar26 + 1;
                dVar40 = *pdVar26;
                pdVar26 = pdVar26 + local_178 * 2;
                pdVar33 = pdVar7 + 1;
                dVar44 = *pdVar7;
                pdVar7 = pdVar7 + local_178 * 4;
                dVar39 = *pdVar31 * *pdVar19 + pdVar19[1] * dVar40;
                dVar38 = dVar40 * *pdVar19 - *pdVar31 * pdVar19[1];
                dVar45 = dVar44 * *pdVar14 - *pdVar33 * pdVar14[1];
                dVar42 = *pdVar33 * *pdVar14 + pdVar14[1] * dVar44;
                dVar46 = dVar45 + dVar38;
                dVar44 = dVar42 + dVar39;
                dVar41 = pdVar29[1] - dVar44 * 0.5;
                dVar40 = *pdVar29 - dVar46 * 0.5;
                dVar45 = (dVar45 - dVar38) * 0.8660254037844386;
                pdVar29[1] = pdVar29[1] + dVar44;
                dVar44 = (dVar39 - dVar42) * 0.8660254037844386;
                *pdVar29 = *pdVar29 + dVar46;
                pdVar19[1] = dVar41 + dVar45;
                *pdVar19 = dVar40 + dVar44;
                pdVar14[1] = dVar41 - dVar45;
                *pdVar14 = dVar40 - dVar44;
                pdVar19 = pdVar19 + 2;
                pdVar14 = pdVar14 + 2;
                pdVar29 = pdVar29 + 2;
              } while ((int)local_1cc < (int)local_18c);
            }
            local_1c4 = local_1c4 + uVar17;
            pdVar22 = pdVar22 + uVar17 * 2;
            pdVar10 = pdVar10 + uVar17 * 2;
            pdVar6 = pdVar6 + uVar17 * 2;
          } while ((int)local_1c4 < (int)param_3);
        }
      }
      else if (uVar18 == 5) {
        if ((0 < (int)param_3) && (0 < (int)local_18c)) {
          pdVar22 = param_2 + local_18c * 4;
          local_1ac = (double *)0x0;
          do {
            uVar18 = 0;
            pdVar9 = pdVar22 + local_18c * -4 + 1;
            pdVar10 = pdVar22;
            pdVar6 = pdVar22 + local_18c * 4;
            pdVar19 = pdVar22 + local_18c * -2 + 4;
            pdVar14 = pdVar22 + local_18c * 4 + local_18c * -2;
            pdVar29 = param_7;
            pdVar7 = param_7;
            local_1cc = param_7;
            local_1c8 = param_7;
            do {
              dVar44 = *pdVar7;
              uVar18 = uVar18 + 1;
              pdVar26 = pdVar7 + 1;
              dVar39 = *local_1c8;
              pdVar31 = local_1c8 + 1;
              dVar47 = dVar44 * pdVar19[-3] + pdVar19[-4] * *pdVar26;
              pdVar7 = pdVar7 + local_178 * 2;
              dVar42 = pdVar19[-4] * dVar44 - pdVar19[-3] * *pdVar26;
              local_1c8 = local_1c8 + local_178 * 8;
              dVar40 = *pdVar6 * dVar39 - pdVar6[1] * *pdVar31;
              dVar41 = dVar39 * pdVar6[1] + *pdVar6 * *pdVar31;
              dVar44 = dVar42 - dVar40;
              dVar39 = *pdVar14 * *local_1cc - pdVar14[1] * local_1cc[1];
              dVar42 = dVar42 + dVar40;
              dVar40 = *pdVar10 * *pdVar29 - pdVar10[1] * pdVar29[1];
              dVar38 = *local_1cc * pdVar14[1] + *pdVar14 * local_1cc[1];
              dVar45 = dVar47 - dVar41;
              dVar46 = *pdVar29 * pdVar10[1] + *pdVar10 * pdVar29[1];
              dVar47 = dVar47 + dVar41;
              dVar43 = dVar39 - dVar40;
              dVar39 = dVar39 + dVar40;
              dVar48 = dVar42 + dVar39;
              dVar40 = dVar38 - dVar46;
              dVar38 = dVar38 + dVar46;
              dVar46 = (dVar44 + dVar43) * -0.9510565162951535;
              dVar49 = dVar47 + dVar38;
              dVar41 = (dVar45 + dVar40) * 0.9510565162951535;
              dVar50 = *pdVar9 - dVar49 * 0.25;
              dVar51 = pdVar9[-1] - dVar48 * 0.25;
              local_1cc = local_1cc + local_178 * 6;
              dVar43 = dVar46 - dVar43 * -1.5388417685876268;
              pdVar29 = pdVar29 + local_178 * 4;
              HintPreloadData(pdVar19);
              HintPreloadData(pdVar9 + local_18c * 8 + 3);
              pdVar9[-1] = pdVar9[-1] + dVar48;
              *pdVar9 = *pdVar9 + dVar49;
              dVar46 = dVar46 + dVar44 * 0.36327126400268045;
              dVar38 = (dVar47 - dVar38) * 0.5590169943749475;
              dVar42 = (dVar42 - dVar39) * 0.5590169943749475;
              dVar44 = dVar41 - dVar40 * 1.5388417685876268;
              dVar41 = dVar41 + dVar45 * -0.36327126400268045;
              dVar39 = dVar50 + dVar38;
              dVar50 = dVar50 - dVar38;
              dVar40 = dVar51 + dVar42;
              dVar51 = dVar51 - dVar42;
              pdVar19[-3] = dVar43 + dVar39;
              pdVar19[-4] = dVar44 + dVar40;
              pdVar6[1] = dVar39 - dVar43;
              *pdVar6 = dVar40 - dVar44;
              *pdVar10 = dVar41 + dVar51;
              pdVar10[1] = dVar46 + dVar50;
              *pdVar14 = dVar51 - dVar41;
              pdVar14[1] = dVar50 - dVar46;
              pdVar9 = pdVar9 + 2;
              pdVar10 = pdVar10 + 2;
              pdVar6 = pdVar6 + 2;
              pdVar19 = pdVar19 + 2;
              pdVar14 = pdVar14 + 2;
            } while (uVar18 != local_18c);
            local_1ac = (double *)((int)local_1ac + uVar17);
            pdVar22 = pdVar22 + uVar17 * 2;
          } while ((int)local_1ac < (int)param_3);
        }
      }
      else {
        iVar30 = (int)(uVar18 - 1) / 2;
        iVar5 = __aeabi_idiv(param_8,uVar18);
        pdVar22 = (double *)(param_9 + iVar30 * 0x10);
        if ((0 < (int)param_3) && (0 < (int)local_18c)) {
          uVar23 = iVar30 - 3U & 0xfffffffe;
          iVar12 = uVar23 + 3;
          local_134 = param_2;
          local_130 = uVar17;
          do {
            local_170 = 0;
            local_190 = 0;
            local_184 = local_134 + (uVar17 + local_18c * 0xffffffe) * 2;
            local_188 = 0;
            local_174 = 0;
            local_194 = local_134;
            local_16c = param_7;
            do {
              HintPreloadData(local_194 + 3);
              pdVar9 = local_194 + 2;
              HintPreloadData(pdVar9);
              dVar40 = local_194[1];
              dVar45 = *local_194;
              dVar44 = dVar45;
              dVar39 = dVar40;
              if (local_174 == 0) {
                if (0 < iVar30) {
                  uVar32 = local_18c;
                  if (iVar30 < 3) {
                    iVar16 = 1;
                  }
                  else {
                    pdVar19 = local_194 + local_18c * 2;
                    iVar16 = 1;
                    pdVar10 = pdVar22;
                    iVar35 = param_9 + 0x60;
                    pdVar6 = local_184;
                    do {
                      dVar51 = *pdVar19;
                      dVar38 = pdVar6[local_18c * 2];
                      pdVar14 = pdVar19 + local_18c * 2;
                      dVar41 = (pdVar6 + local_18c * 2)[1];
                      iVar16 = iVar16 + 2;
                      dVar46 = pdVar19[1];
                      dVar42 = dVar51 + dVar38;
                      uVar32 = uVar32 + local_18c * 2;
                      dVar49 = dVar46 + dVar41;
                      *(double *)(iVar35 + -0x60) = dVar42;
                      *(double *)(iVar35 + -0x58) = dVar46 - dVar41;
                      HintPreloadData(iVar35);
                      pdVar19 = pdVar19 + local_18c * 4;
                      pdVar10[1] = dVar49;
                      *pdVar10 = dVar51 - dVar38;
                      dVar38 = *pdVar6;
                      dVar47 = pdVar6[1];
                      dVar41 = pdVar14[1];
                      dVar46 = *pdVar14;
                      pdVar6 = pdVar6 + local_18c * -4;
                      dVar51 = dVar38 + dVar46;
                      dVar50 = dVar47 + dVar41;
                      *(double *)(iVar35 + -0x50) = dVar51;
                      dVar44 = dVar42 + dVar44 + dVar51;
                      *(double *)(iVar35 + -0x48) = dVar41 - dVar47;
                      dVar39 = dVar49 + dVar39 + dVar50;
                      pdVar10[2] = dVar46 - dVar38;
                      pdVar10[3] = dVar50;
                      pdVar10 = pdVar10 + 4;
                      iVar35 = iVar35 + 0x20;
                    } while (iVar12 != iVar16);
                  }
                  pdVar19 = local_194 + uVar32 * 2;
                  pdVar6 = local_194 + (uVar17 - uVar32) * 2;
                  iVar35 = param_9 + iVar16 * 0x10;
                  pdVar10 = pdVar22 + iVar16 * 2;
                  do {
                    dVar38 = *pdVar6;
                    iVar16 = iVar16 + 1;
                    dVar46 = *pdVar19;
                    dVar41 = pdVar19[1];
                    dVar49 = pdVar6[1];
                    dVar42 = dVar38 + dVar46;
                    pdVar19 = pdVar19 + local_18c * 2;
                    dVar51 = dVar49 + dVar41;
                    *(double *)(iVar35 + -0x10) = dVar42;
                    *(double *)(iVar35 + -8) = dVar41 - dVar49;
                    pdVar6 = pdVar6 + local_18c * -2;
                    pdVar10[-2] = dVar46 - dVar38;
                    pdVar10[-1] = dVar51;
                    dVar44 = dVar44 + dVar42;
                    dVar39 = dVar39 + dVar51;
                    iVar35 = iVar35 + 0x10;
                    pdVar10 = pdVar10 + 2;
                  } while (iVar16 <= iVar30);
                  goto LAB_002a71e4;
                }
              }
              else if (0 < iVar30) {
                iVar16 = local_188;
                uVar32 = local_18c;
                if (iVar30 < 3) {
                  local_1c8 = (double *)0x1;
                }
                else {
                  pdVar14 = local_194 + local_18c * 2;
                  pdVar29 = (double *)((int)param_7 + local_190);
                  local_1c8 = (double *)0x1;
                  pdVar10 = local_184;
                  iVar35 = param_9 + 0x40;
                  pdVar6 = pdVar22 + 8;
                  pdVar19 = local_16c;
                  do {
                    dVar38 = ((double *)((int)pdVar19 + local_190))[1];
                    dVar51 = *(double *)((int)pdVar19 + local_190);
                    dVar41 = (pdVar10 + local_18c * 2)[1];
                    dVar49 = pdVar10[local_18c * 2];
                    HintPreloadData(pdVar6);
                    HintPreloadData(iVar35);
                    dVar42 = dVar51 * dVar41 + dVar49 * dVar38;
                    dVar46 = *pdVar29 * pdVar14[1] + *pdVar14 * pdVar29[1];
                    local_1c8 = (double *)((int)local_1c8 + 2);
                    dVar38 = dVar49 * dVar51 - dVar41 * dVar38;
                    dVar41 = *pdVar14 * *pdVar29 - pdVar14[1] * pdVar29[1];
                    uVar32 = uVar32 + local_18c * 2;
                    dVar50 = dVar41 + dVar38;
                    iVar16 = iVar16 + local_188 * 2;
                    dVar47 = dVar46 + dVar42;
                    *(double *)(iVar35 + -0x40) = dVar50;
                    *(double *)(iVar35 + -0x38) = dVar46 - dVar42;
                    pdVar6[-8] = dVar41 - dVar38;
                    pdVar6[-7] = dVar47;
                    dVar41 = ((double *)((int)pdVar29 + local_190))[1];
                    dVar42 = pdVar14[local_18c * 2];
                    dVar38 = (pdVar14 + local_18c * 2)[1];
                    dVar49 = *(double *)((int)pdVar29 + local_190);
                    dVar46 = dVar49 * dVar42 - dVar41 * dVar38;
                    pdVar29 = pdVar29 + local_188 * 4;
                    dVar42 = dVar41 * dVar42 + dVar38 * dVar49;
                    dVar41 = *pdVar19 * *pdVar10 - pdVar19[1] * pdVar10[1];
                    pdVar14 = pdVar14 + local_18c * 4;
                    dVar49 = pdVar19[1] * *pdVar10 + pdVar10[1] * *pdVar19;
                    pdVar10 = pdVar10 + local_18c * -4;
                    dVar38 = dVar41 + dVar46;
                    pdVar19 = pdVar19 + local_188 * -4;
                    dVar51 = dVar49 + dVar42;
                    *(double *)(iVar35 + -0x30) = dVar38;
                    dVar44 = dVar50 + dVar44 + dVar38;
                    *(double *)(iVar35 + -0x28) = dVar42 - dVar49;
                    pdVar6[-6] = dVar46 - dVar41;
                    pdVar6[-5] = dVar51;
                    dVar39 = dVar47 + dVar39 + dVar51;
                    iVar35 = iVar35 + 0x20;
                    pdVar6 = pdVar6 + 4;
                  } while (local_1c8 != (double *)iVar12);
                }
                pdVar19 = param_7 + iVar16 * 2;
                pdVar14 = local_194 + (uVar17 - uVar32) * 2;
                pdVar29 = local_194 + uVar32 * 2;
                pdVar6 = (double *)(local_170 + iVar16 * -0x10 + (int)param_7);
                pdVar10 = pdVar22 + (int)local_1c8 * 2;
                iVar16 = param_9 + (int)local_1c8 * 0x10;
                do {
                  dVar42 = *pdVar29;
                  local_1c8 = (double *)((int)local_1c8 + 1);
                  pdVar7 = pdVar19 + 1;
                  pdVar26 = pdVar29 + 1;
                  pdVar31 = pdVar6 + 1;
                  pdVar29 = pdVar29 + local_18c * 2;
                  pdVar33 = pdVar14 + 1;
                  dVar46 = *pdVar19;
                  pdVar19 = (double *)((int)pdVar19 + local_190);
                  dVar49 = *pdVar14;
                  pdVar14 = pdVar14 + local_18c * -2;
                  dVar38 = *pdVar6;
                  pdVar6 = pdVar6 + local_188 * -2;
                  dVar41 = *pdVar7 * dVar42 + *pdVar26 * dVar46;
                  dVar42 = dVar46 * dVar42 - *pdVar7 * *pdVar26;
                  dVar46 = dVar38 * dVar49 - *pdVar31 * *pdVar33;
                  dVar49 = *pdVar31 * dVar49 + *pdVar33 * dVar38;
                  dVar38 = dVar46 + dVar42;
                  dVar51 = dVar49 + dVar41;
                  *(double *)(iVar16 + -0x10) = dVar38;
                  dVar44 = dVar44 + dVar38;
                  *(double *)(iVar16 + -8) = dVar41 - dVar49;
                  dVar39 = dVar39 + dVar51;
                  pdVar10[-2] = dVar42 - dVar46;
                  pdVar10[-1] = dVar51;
                  pdVar10 = pdVar10 + 2;
                  iVar16 = iVar16 + 0x10;
                } while ((int)local_1c8 <= iVar30);
LAB_002a71e4:
                iVar35 = 1;
                *local_194 = dVar44;
                local_194[1] = dVar39;
                pdVar10 = local_184 + local_18c * 2;
                iVar16 = iVar5;
                do {
                  local_194 = local_194 + local_18c * 2;
                  iVar25 = iVar16;
                  dVar44 = dVar40;
                  dVar39 = dVar45;
                  dVar38 = dVar45;
                  dVar41 = dVar40;
                  if (iVar30 < 3) {
                    iVar20 = 0;
                  }
                  else {
                    iVar20 = 0;
                    iVar13 = param_9 + 0x60;
                    pdVar6 = pdVar22;
                    do {
                      uVar32 = param_8;
                      if (iVar25 + iVar16 < (int)param_8) {
                        uVar32 = 0;
                      }
                      dVar42 = param_7[iVar25 * 2];
                      iVar24 = (iVar25 + iVar16) - uVar32;
                      iVar20 = iVar20 + 2;
                      dVar46 = (param_7 + iVar25 * 2)[1];
                      iVar25 = iVar24 + iVar16;
                      uVar32 = param_8;
                      if (iVar25 < (int)param_8) {
                        uVar32 = 0;
                      }
                      dVar48 = dVar42 * *(double *)(iVar13 + -0x60);
                      dVar51 = (param_7 + iVar24 * 2)[1];
                      iVar25 = iVar25 - uVar32;
                      dVar43 = dVar46 * *(double *)(iVar13 + -0x58);
                      dVar49 = param_7[iVar24 * 2];
                      dVar42 = dVar42 * pdVar6[1];
                      pdVar19 = (double *)(iVar13 + -0x50);
                      dVar46 = dVar46 * *pdVar6;
                      dVar50 = dVar51 * *(double *)(iVar13 + -0x48);
                      HintPreloadData(iVar13);
                      iVar13 = iVar13 + 0x20;
                      dVar47 = dVar49 * *pdVar19;
                      dVar51 = dVar51 * pdVar6[2];
                      dVar49 = dVar49 * pdVar6[3];
                      dVar38 = dVar48 + dVar43 + dVar38 + dVar50 + dVar47;
                      dVar39 = (dVar48 - dVar43) + dVar39 + (dVar47 - dVar50);
                      dVar41 = (dVar42 - dVar46) + dVar41 + (dVar49 - dVar51);
                      dVar44 = dVar42 + dVar46 + dVar44 + dVar51 + dVar49;
                      pdVar6 = pdVar6 + 4;
                    } while (uVar23 + 2 != iVar20);
                  }
                  pdVar6 = pdVar22 + iVar20 * 2;
                  pdVar19 = (double *)(param_9 + iVar20 * 0x10);
                  do {
                    iVar20 = iVar20 + 1;
                    dVar42 = param_7[iVar25 * 2];
                    dVar46 = (param_7 + iVar25 * 2)[1];
                    uVar32 = param_8;
                    if (iVar25 + iVar16 < (int)param_8) {
                      uVar32 = 0;
                    }
                    iVar25 = (iVar25 + iVar16) - uVar32;
                    dVar49 = dVar46 * pdVar19[1];
                    dVar51 = dVar42 * *pdVar19;
                    dVar46 = dVar46 * *pdVar6;
                    dVar42 = dVar42 * pdVar6[1];
                    dVar38 = dVar38 + dVar49 + dVar51;
                    dVar39 = dVar39 + (dVar51 - dVar49);
                    dVar41 = dVar41 + (dVar42 - dVar46);
                    dVar44 = dVar44 + dVar46 + dVar42;
                    pdVar6 = pdVar6 + 2;
                    pdVar19 = pdVar19 + 2;
                  } while (iVar20 < iVar30);
                  iVar35 = iVar35 + 1;
                  *local_194 = dVar39;
                  local_194[1] = dVar44;
                  iVar16 = iVar16 + iVar5;
                  *pdVar10 = dVar38;
                  pdVar10[1] = dVar41;
                  pdVar10 = pdVar10 + local_18c * -2;
                } while (iVar35 <= iVar30);
              }
              local_174 = local_174 + 1;
              local_188 = local_188 + local_178;
              local_184 = local_184 + 2;
              local_190 = local_190 + local_178 * 0x10;
              local_170 = local_170 + local_178 * uVar18 * 0x10;
              local_16c = local_16c + local_178 * (uVar18 + 0xffffffe) * 2;
              local_194 = pdVar9;
            } while (local_174 != local_18c);
            local_134 = local_134 + uVar17 * 2;
            if ((int)param_3 <= (int)local_130) break;
            local_130 = local_130 + uVar17;
          } while( true );
        }
      }
      local_138 = local_138 + 1;
      local_18c = uVar17;
      local_12c = local_12c + 1;
    } while (param_4 != local_138);
  }
  if (in_d0 == 1.0) {
    if (uVar11 != 0) {
      if ((int)(param_3 - 1) < 1) {
        iVar30 = 0;
      }
      else {
        iVar30 = 0;
        pdVar22 = param_2;
        do {
          iVar30 = iVar30 + 2;
          pdVar22[3] = -pdVar22[3];
          pdVar22[1] = -pdVar22[1];
          pdVar22 = pdVar22 + 4;
        } while (iVar30 < (int)(param_3 - 1));
        iVar30 = (param_3 - 2 & 0xfffffffe) + 2;
      }
      if (iVar30 < (int)param_3) {
        param_2[(param_3 + 0xfffffff) * 2 + 1] = -param_2[(param_3 + 0xfffffff) * 2 + 1];
      }
    }
  }
  else {
    dVar44 = in_d0;
    if (uVar11 != 0) {
      dVar44 = -in_d0;
    }
    if (0 < (int)param_3) {
      if ((int)param_3 < 3) {
        iVar30 = 0;
      }
      else {
        iVar30 = 0;
        pdVar22 = param_2;
        do {
          iVar30 = iVar30 + 2;
          HintPreloadData(pdVar22 + 0x1c);
          pdVar22[1] = dVar44 * pdVar22[1];
          *pdVar22 = *pdVar22 * in_d0;
          pdVar22[3] = dVar44 * pdVar22[3];
          pdVar22[2] = pdVar22[2] * in_d0;
          pdVar22 = pdVar22 + 4;
        } while ((param_3 - 3 & 0xfffffffe) + 2 != iVar30);
      }
      pdVar22 = param_2 + iVar30 * 2;
      do {
        iVar30 = iVar30 + 1;
        pdVar22[1] = dVar44 * pdVar22[1];
        *pdVar22 = *pdVar22 * in_d0;
        pdVar22 = pdVar22 + 2;
      } while (iVar30 < (int)param_3);
    }
  }
  return;
}

