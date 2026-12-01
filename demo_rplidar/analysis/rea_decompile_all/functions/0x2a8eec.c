// rea decompile_all
// name: FUN_002a8eec
// address: 0x2a8eec
// body: available
// range: 0x2a8eec-0x2a94b3 inclusive
// range: 0x2a94d4-0x2aa775 inclusive
// range: 0x2aa7a4-0x2aa913 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002a8eec(undefined4 param_1,undefined4 param_2,float *param_3,float *param_4,uint param_5,
                 uint param_6,uint *param_7,int *param_8,float *param_9,uint param_10,
                 float *param_11,uint param_12)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  bool bVar4;
  int iVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  uint uVar21;
  float *pfVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  float *pfVar27;
  int iVar28;
  float *pfVar29;
  int *piVar30;
  float *pfVar31;
  float *pfVar32;
  float *pfVar33;
  int iVar34;
  float *pfVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float *local_228;
  float *local_224;
  float *local_220;
  float *local_21c;
  float *local_218;
  int local_210;
  int local_20c;
  float *local_208;
  float *local_204;
  uint local_1fc;
  int local_1f8;
  float *local_1ec;
  float *local_1e8;
  float *local_1e4;
  float *local_1e0;
  int local_1cc;
  float *local_1c8;
  uint local_1c4;
  float *local_1c0;
  float *local_1bc;
  uint local_1b4;
  float *local_1b0;
  float *local_1ac;
  float *local_1a8;
  float *local_1a4;
  int local_1a0;
  float *local_19c;
  float *local_198;
  float *local_194;
  float *local_190;
  float *local_18c;
  float *local_188;
  int local_180;
  uint local_17c;
  uint local_144;
  float *local_140;
  float *local_13c;
  uint local_138;
  uint *local_134;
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
  
  uVar9 = param_12 & 1;
  fVar56 = (float)(double)CONCAT44(param_2,param_1);
  if (param_5 == param_10) {
    iVar34 = 1;
  }
  else if (param_10 == param_5 * 2) {
    iVar34 = 2;
  }
  else {
    iVar34 = __aeabi_idiv(param_10,param_5);
  }
  if (param_4 == param_3) {
    if ((param_12 & 0x100) == 0) {
      local_228 = (float *)*param_7;
      if (local_228 != (float *)param_7[param_6 + 0x3fffffff]) {
        local_d4[0] = 0x1b;
        local_ec = local_e4;
        local_ec = (int *)std::__cxx11::string::_M_create((uint *)&local_ec,(uint)local_d4);
        local_e4[0] = local_d4[0];
        *local_ec = 0x74636166;
        local_ec[1] = 0x5b73726f;
        local_ec[2] = 0x3d205d30;
        local_ec[3] = 0x6166203d;
        local_ec[4] = 0x726f7463;
        *(char *)((int)local_ec + 0x1a) = ']';
        *(undefined2 *)(local_ec + 6) = 0x312d;
        local_ec[5] = 0x666e5b73;
        local_e8 = local_d4[0];
        *(char *)((int)local_ec + local_d4[0]) = '\0';
        local_120 = 0x5e;
        local_fc = 0x4644;
        local_f9 = 0;
        local_fa = 0x54;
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
        local_228 = (float *)*param_7;
      }
      if (param_6 == 1) {
        if ((param_5 & 3) == 0) {
          iVar5 = (int)param_5 / 2;
          pfVar20 = param_4 + iVar5 * 2;
          if (0 < iVar5) {
            iVar10 = 0;
            pfVar8 = param_4;
            pfVar14 = pfVar20;
            do {
              iVar15 = *param_8;
              fVar44 = pfVar8[2];
              fVar48 = pfVar8[3];
              pfVar31 = pfVar20 + iVar15 * 2;
              fVar51 = pfVar31[1];
              pfVar8[2] = *pfVar31;
              pfVar8[3] = fVar51;
              *pfVar31 = fVar44;
              pfVar31[1] = fVar48;
              if (iVar10 < iVar15) {
                fVar44 = pfVar8[1];
                pfVar22 = param_4 + iVar15 * 2;
                fVar48 = *pfVar8;
                fVar51 = pfVar22[1];
                pfVar31 = pfVar20 + iVar15 * 2 + 2;
                *pfVar8 = *pfVar22;
                pfVar8[1] = fVar51;
                *pfVar22 = fVar48;
                pfVar22[1] = fVar44;
                fVar48 = pfVar14[2];
                fVar44 = pfVar14[3];
                fVar51 = pfVar31[1];
                pfVar14[2] = *pfVar31;
                pfVar14[3] = fVar51;
                *pfVar31 = fVar48;
                pfVar31[1] = fVar44;
              }
              iVar10 = iVar10 + 2;
              pfVar8 = pfVar8 + 4;
              pfVar14 = pfVar14 + 4;
              param_8 = param_8 + iVar34 * 2;
            } while (iVar10 < iVar5);
          }
        }
      }
      else if (0 < (int)param_5) {
        uVar16 = 0;
        pfVar20 = param_4;
        do {
          if ((int)uVar16 < *param_8) {
            pfVar8 = param_4 + *param_8 * 2;
            pfVar14 = param_4 + uVar16 * 2;
            fVar44 = pfVar20[1];
            fVar51 = pfVar8[1];
            fVar48 = *pfVar14;
            *pfVar14 = *pfVar8;
            pfVar14[1] = fVar51;
            *pfVar8 = fVar48;
            pfVar8[1] = fVar44;
          }
          uVar16 = uVar16 + 1;
          param_8 = param_8 + iVar34;
          pfVar20 = pfVar20 + 2;
        } while (param_5 != uVar16);
      }
    }
    else {
      local_228 = (float *)*param_7;
    }
    if (uVar9 != 0) {
      if ((int)(param_5 - 1) < 1) {
        iVar34 = 0;
      }
      else {
        if ((int)param_5 < 6) {
          iVar34 = 0;
        }
        else {
          iVar34 = 0;
          pfVar20 = param_4;
          do {
            iVar34 = iVar34 + 4;
            HintPreloadData(pfVar20 + 0x3f);
            pfVar20[3] = -pfVar20[3];
            pfVar20[1] = -pfVar20[1];
            pfVar20[7] = -pfVar20[7];
            pfVar20[5] = -pfVar20[5];
            pfVar20 = pfVar20 + 8;
          } while (iVar34 != (param_5 - 6 & 0xfffffffc) + 4);
        }
        pfVar20 = param_4 + iVar34 * 2;
        do {
          iVar34 = iVar34 + 2;
          pfVar20[3] = -pfVar20[3];
          pfVar20[1] = -pfVar20[1];
          pfVar20 = pfVar20 + 4;
        } while (iVar34 < (int)(param_5 - 1));
        iVar34 = (param_5 - 2 & 0xfffffffe) + 2;
      }
      if (iVar34 < (int)param_5) {
        param_4[(param_5 + 0x1fffffff) * 2 + 1] = -param_4[(param_5 + 0x1fffffff) * 2 + 1];
      }
    }
  }
  else {
    if (uVar9 == 0) {
      if ((int)(param_5 - 1) < 1) {
        iVar34 = 0;
      }
      else {
        if ((int)param_5 < 6) {
          iVar5 = 0;
        }
        else {
          iVar5 = 0;
          pfVar20 = param_4;
          piVar30 = param_8;
          do {
            iVar10 = piVar30[iVar34 * 2];
            iVar26 = piVar30[iVar34];
            param_8 = piVar30 + iVar34 * 4;
            HintPreloadData(pfVar20 + 0x26);
            iVar5 = iVar5 + 4;
            fVar51 = (param_3 + *piVar30 * 2)[1];
            iVar15 = piVar30[iVar34 * 3];
            *pfVar20 = param_3[*piVar30 * 2];
            pfVar20[1] = fVar51;
            fVar51 = (param_3 + iVar26 * 2)[1];
            pfVar20[2] = param_3[iVar26 * 2];
            pfVar20[3] = fVar51;
            fVar51 = (param_3 + iVar10 * 2)[1];
            pfVar20[4] = param_3[iVar10 * 2];
            pfVar20[5] = fVar51;
            fVar51 = (param_3 + iVar15 * 2)[1];
            pfVar20[6] = param_3[iVar15 * 2];
            pfVar20[7] = fVar51;
            pfVar20 = pfVar20 + 8;
            piVar30 = param_8;
          } while (iVar5 != (param_5 - 6 & 0xfffffffc) + 4);
        }
        pfVar20 = param_4 + iVar5 * 2;
        do {
          iVar15 = *param_8;
          iVar10 = iVar5 * 2;
          iVar26 = param_8[iVar34];
          iVar5 = iVar5 + 2;
          param_8 = param_8 + iVar34 * 2;
          fVar51 = (param_3 + iVar15 * 2)[1];
          param_4[iVar10] = param_3[iVar15 * 2];
          (param_4 + iVar10)[1] = fVar51;
          fVar51 = (param_3 + iVar26 * 2)[1];
          pfVar20[2] = param_3[iVar26 * 2];
          pfVar20[3] = fVar51;
          pfVar20 = pfVar20 + 4;
        } while (iVar5 < (int)(param_5 - 1));
        iVar34 = (param_5 - 2 & 0xfffffffe) + 2;
      }
      if (iVar34 < (int)param_5) {
        fVar51 = (param_3 + (param_5 + 0x1fffffff) * 2)[1];
        local_228 = (float *)*param_7;
        param_4[(param_5 + 0x1fffffff) * 2] = param_3[(param_5 + 0x1fffffff) * 2];
        (param_4 + (param_5 + 0x1fffffff) * 2)[1] = fVar51;
        goto LAB_002a8fa4;
      }
    }
    else {
      if ((int)(param_5 - 1) < 1) {
        iVar34 = 0;
      }
      else {
        iVar5 = 0;
        pfVar20 = param_4;
        do {
          iVar10 = *param_8;
          iVar5 = iVar5 + 2;
          iVar15 = param_8[iVar34];
          param_8 = param_8 + iVar34 * 2;
          fVar51 = (param_3 + iVar10 * 2)[1];
          *pfVar20 = param_3[iVar10 * 2];
          pfVar20[1] = -fVar51;
          fVar51 = (param_3 + iVar15 * 2)[1];
          pfVar20[2] = param_3[iVar15 * 2];
          pfVar20[3] = -fVar51;
          pfVar20 = pfVar20 + 4;
        } while (iVar5 < (int)(param_5 - 1));
        iVar34 = (param_5 - 2 & 0xfffffffe) + 2;
      }
      if (iVar34 < (int)param_5) {
        fVar51 = (param_3 + (param_5 + 0x1fffffff) * 2)[1];
        local_228 = (float *)*param_7;
        param_4[iVar34 * 2] = param_3[(param_5 + 0x1fffffff) * 2];
        (param_4 + iVar34 * 2)[1] = -fVar51;
        goto LAB_002a8fa4;
      }
    }
    local_228 = (float *)*param_7;
  }
LAB_002a8fa4:
  if (((uint)local_228 & 1) == 0) {
    if ((int)local_228 < 4) {
      local_17c = param_10;
      local_1c4 = 1;
    }
    else {
      local_17c = param_10;
      FUN_002bfb74(4);
      local_228 = (float *)*param_7;
      local_220 = (float *)0x4;
      pfVar20 = (float *)1;
      local_1c4 = 1;
      if (3 < (int)local_228) {
        do {
          uVar16 = local_17c + 3 & (int)local_17c >> 0x20;
          if (local_17c < 0xfffffffd) {
            uVar16 = local_17c;
          }
          local_17c = (int)uVar16 >> 2;
          if (0 < (int)param_5) {
            pfVar14 = param_9 + local_17c * 4;
            pfVar22 = param_4 + (int)pfVar20 * 6;
            local_21c = param_4 + 1;
            pfVar35 = param_4 + (int)pfVar20 * 2 + 9;
            pfVar31 = param_4 + (int)pfVar20 * 4;
            pfVar8 = local_220;
            local_224 = param_4;
            do {
              fVar51 = local_21c[-1] + pfVar35[-9];
              fVar36 = local_21c[-1] - pfVar35[-9];
              fVar44 = *pfVar31 + *pfVar22;
              fVar48 = pfVar31[1] + pfVar22[1];
              fVar39 = *pfVar22 - *pfVar31;
              fVar41 = pfVar31[1] - pfVar22[1];
              fVar52 = local_224[1] + pfVar35[-8];
              fVar45 = local_224[1] - pfVar35[-8];
              local_21c[-1] = fVar44 + fVar51;
              local_224[1] = fVar48 + fVar52;
              *pfVar31 = fVar51 - fVar44;
              pfVar31[1] = fVar52 - fVar48;
              pfVar35[-9] = fVar41 + fVar36;
              pfVar35[-8] = fVar39 + fVar45;
              *pfVar22 = fVar36 - fVar41;
              pfVar22[1] = fVar45 - fVar39;
              if (1 < (int)pfVar20) {
                uVar16 = 1;
                pfVar6 = local_224;
                pfVar12 = pfVar22;
                pfVar18 = pfVar31;
                pfVar27 = pfVar35;
                pfVar29 = pfVar14;
                pfVar32 = pfVar14 + local_17c * -2;
                pfVar33 = pfVar14 + local_17c * -2 + local_17c * 4;
                do {
                  uVar16 = uVar16 + 1;
                  pfVar1 = pfVar32 + 1;
                  pfVar7 = pfVar6 + 2;
                  pfVar2 = pfVar33 + 1;
                  pfVar19 = pfVar18 + 2;
                  fVar48 = *pfVar33;
                  pfVar13 = pfVar12 + 2;
                  fVar51 = *pfVar29;
                  pfVar33 = pfVar33 + local_17c * 6;
                  pfVar3 = pfVar29 + 1;
                  pfVar29 = pfVar29 + local_17c * 4;
                  fVar44 = *pfVar32;
                  pfVar32 = pfVar32 + local_17c * 2;
                  fVar45 = pfVar18[3] * fVar44 + *pfVar19 * *pfVar1;
                  fVar36 = *pfVar19 * fVar44 - *pfVar1 * pfVar18[3];
                  fVar39 = pfVar27[-7] * fVar51 - pfVar27[-6] * *pfVar3;
                  fVar52 = *pfVar13 * fVar48 - *pfVar2 * pfVar12[3];
                  fVar49 = pfVar12[3] * fVar48 + *pfVar13 * *pfVar2;
                  fVar41 = fVar51 * pfVar27[-6] + pfVar27[-7] * *pfVar3;
                  fVar51 = fVar39 + *pfVar7;
                  fVar39 = *pfVar7 - fVar39;
                  fVar44 = fVar36 + fVar52;
                  fVar52 = fVar52 - fVar36;
                  fVar36 = fVar45 + fVar49;
                  fVar48 = fVar41 + pfVar6[3];
                  fVar45 = fVar45 - fVar49;
                  fVar41 = pfVar6[3] - fVar41;
                  HintPreloadData(pfVar27);
                  *pfVar7 = fVar44 + fVar51;
                  pfVar6[3] = fVar36 + fVar48;
                  *pfVar19 = fVar51 - fVar44;
                  pfVar18[3] = fVar48 - fVar36;
                  pfVar27[-7] = fVar45 + fVar39;
                  pfVar27[-6] = fVar52 + fVar41;
                  *pfVar13 = fVar39 - fVar45;
                  pfVar12[3] = fVar41 - fVar52;
                  pfVar6 = pfVar7;
                  pfVar12 = pfVar13;
                  pfVar18 = pfVar19;
                  pfVar27 = pfVar27 + 2;
                } while (pfVar20 != (float *)uVar16);
              }
              local_224 = local_224 + (int)pfVar20 * 8;
              pfVar31 = pfVar31 + (int)pfVar20 * 8;
              pfVar22 = pfVar22 + (int)pfVar20 * 8;
              pfVar35 = pfVar35 + (int)pfVar20 * 8;
              local_21c = local_21c + (int)pfVar20 * 8;
              bVar4 = (int)pfVar8 < (int)param_5;
              pfVar8 = (float *)((int)pfVar8 + (int)local_220);
            } while (bVar4);
          }
          uVar16 = (int)local_220 * 4;
          pfVar20 = local_220;
          local_1c4 = (uint)local_220;
          local_220 = (float *)uVar16;
        } while ((int)uVar16 <= (int)local_228);
      }
    }
    if ((int)local_1c4 < (int)local_228) {
      do {
        local_17c = (int)local_17c / 2;
        uVar16 = local_1c4 * 2;
        if (0 < (int)param_5) {
          pfVar20 = param_9 + local_17c * 2;
          pfVar8 = pfVar20 + local_17c * 2;
          pfVar14 = param_4 + local_1c4 * 2 + 0x11;
          pfVar31 = param_4 + 0x11;
          local_224 = (float *)0x0;
          do {
            fVar51 = pfVar31[-0x11];
            fVar44 = pfVar14[-0x11];
            fVar52 = pfVar14[-0x10];
            fVar48 = pfVar31[-0x10];
            pfVar31[-0x11] = fVar51 + fVar44;
            pfVar31[-0x10] = fVar48 + fVar52;
            pfVar14[-0x11] = fVar51 - fVar44;
            pfVar14[-0x10] = fVar48 - fVar52;
            if (1 < (int)local_1c4) {
              uVar11 = local_17c;
              if ((int)local_1c4 < 6) {
                iVar34 = 1;
              }
              else {
                iVar34 = 1;
                pfVar22 = pfVar31;
                pfVar35 = pfVar14;
                pfVar6 = pfVar20;
                pfVar12 = pfVar8;
                pfVar18 = pfVar8 + local_17c * 2;
                pfVar27 = pfVar8 + local_17c * 2 + local_17c * 2;
                do {
                  pfVar29 = pfVar6 + 1;
                  iVar34 = iVar34 + 4;
                  fVar51 = *pfVar6;
                  pfVar6 = pfVar6 + local_17c * 8;
                  fVar52 = pfVar22[-0xf];
                  fVar44 = pfVar22[-0xe];
                  HintPreloadData(pfVar35);
                  fVar48 = pfVar35[-0xf] * *pfVar29 + fVar51 * pfVar35[-0xe];
                  fVar51 = pfVar35[-0xf] * fVar51 - pfVar35[-0xe] * *pfVar29;
                  HintPreloadData(pfVar22);
                  uVar11 = uVar11 + local_17c * 4;
                  pfVar22[-0xe] = fVar48 + fVar44;
                  pfVar22[-0xf] = fVar51 + fVar52;
                  pfVar35[-0xe] = fVar44 - fVar48;
                  pfVar35[-0xf] = fVar52 - fVar51;
                  fVar51 = *pfVar12;
                  pfVar29 = pfVar12 + 1;
                  pfVar12 = pfVar12 + local_17c * 8;
                  fVar52 = pfVar22[-0xd];
                  fVar44 = pfVar22[-0xc];
                  fVar48 = pfVar35[-0xc] * fVar51 + *pfVar29 * pfVar35[-0xd];
                  fVar51 = fVar51 * pfVar35[-0xd] - *pfVar29 * pfVar35[-0xc];
                  pfVar22[-0xc] = fVar44 + fVar48;
                  pfVar22[-0xd] = fVar52 + fVar51;
                  pfVar35[-0xd] = fVar52 - fVar51;
                  pfVar35[-0xc] = fVar44 - fVar48;
                  fVar51 = *pfVar18;
                  pfVar29 = pfVar18 + 1;
                  pfVar18 = pfVar18 + local_17c * 8;
                  fVar52 = pfVar22[-0xb];
                  fVar44 = pfVar22[-10];
                  fVar48 = pfVar35[-10] * fVar51 + *pfVar29 * pfVar35[-0xb];
                  fVar51 = fVar51 * pfVar35[-0xb] - *pfVar29 * pfVar35[-10];
                  pfVar22[-10] = fVar44 + fVar48;
                  pfVar22[-0xb] = fVar52 + fVar51;
                  pfVar35[-0xb] = fVar52 - fVar51;
                  pfVar35[-10] = fVar44 - fVar48;
                  fVar51 = *pfVar27;
                  pfVar29 = pfVar27 + 1;
                  pfVar27 = pfVar27 + local_17c * 8;
                  fVar52 = pfVar22[-9];
                  fVar44 = pfVar22[-8];
                  fVar48 = pfVar35[-8] * fVar51 + *pfVar29 * pfVar35[-9];
                  fVar51 = fVar51 * pfVar35[-9] - *pfVar29 * pfVar35[-8];
                  pfVar22[-8] = fVar44 + fVar48;
                  pfVar22[-9] = fVar52 + fVar51;
                  pfVar35[-8] = fVar44 - fVar48;
                  pfVar35[-9] = fVar52 - fVar51;
                  pfVar22 = pfVar22 + 8;
                  pfVar35 = pfVar35 + 8;
                } while (iVar34 != (local_1c4 - 6 & 0xfffffffc) + 5);
              }
              pfVar6 = param_9 + uVar11 * 2;
              pfVar22 = param_4 + ((int)local_224 + iVar34) * 2 + local_1c4 * 2;
              pfVar35 = param_4 + ((int)local_224 + iVar34) * 2;
              do {
                fVar51 = *pfVar6;
                iVar34 = iVar34 + 1;
                pfVar12 = pfVar6 + 1;
                pfVar6 = pfVar6 + local_17c * 2;
                fVar52 = *pfVar35;
                fVar44 = pfVar35[1];
                fVar48 = pfVar22[1] * fVar51 + *pfVar12 * *pfVar22;
                fVar51 = fVar51 * *pfVar22 - *pfVar12 * pfVar22[1];
                pfVar35[1] = fVar44 + fVar48;
                *pfVar35 = fVar52 + fVar51;
                pfVar22[1] = fVar44 - fVar48;
                *pfVar22 = fVar52 - fVar51;
                pfVar22 = pfVar22 + 2;
                pfVar35 = pfVar35 + 2;
              } while (iVar34 < (int)local_1c4);
            }
            local_224 = (float *)((int)local_224 + uVar16);
            pfVar14 = pfVar14 + local_1c4 * 4;
            pfVar31 = pfVar31 + local_1c4 * 4;
          } while ((int)local_224 < (int)param_5);
        }
        local_1c4 = uVar16;
      } while ((int)uVar16 < (int)local_228);
    }
  }
  else {
    local_17c = param_10;
    local_1c4 = (uint)local_228 & 1;
  }
  local_144 = ~(uint)local_228 & 1;
  if ((int)local_144 < (int)param_6) {
    local_134 = param_7 + local_144;
    do {
      uVar11 = *local_134;
      local_17c = __aeabi_idiv(local_17c,uVar11);
      uVar16 = local_1c4 * uVar11;
      if (uVar11 == 3) {
        if (0 < (int)param_5) {
          pfVar14 = param_4 + local_1c4 * 4;
          pfVar8 = param_4 + local_1c4 * 2 + 0xb;
          pfVar31 = param_4 + 1;
          local_224 = (float *)0x0;
          pfVar20 = param_4;
          do {
            fVar51 = pfVar20[1];
            fVar44 = pfVar8[-0xb] + *pfVar14;
            fVar48 = pfVar8[-10] + pfVar14[1];
            fVar52 = pfVar31[-1] - fVar44 * 0.5;
            fVar36 = fVar51 - fVar48 * 0.5;
            fVar45 = (*pfVar14 - pfVar8[-0xb]) * 0.8660254;
            fVar41 = (pfVar8[-10] - pfVar14[1]) * 0.8660254;
            pfVar31[-1] = fVar44 + pfVar31[-1];
            pfVar20[1] = fVar48 + fVar51;
            pfVar8[-0xb] = fVar41 + fVar52;
            pfVar8[-10] = fVar45 + fVar36;
            *pfVar14 = fVar52 - fVar41;
            pfVar14[1] = fVar36 - fVar45;
            if (1 < (int)local_1c4) {
              uVar11 = 1;
              pfVar22 = param_9 + local_17c * 2;
              pfVar35 = pfVar20;
              pfVar6 = pfVar14;
              pfVar12 = pfVar8;
              pfVar18 = param_9 + local_17c * 2 + local_17c * 2;
              do {
                pfVar27 = pfVar22 + 1;
                uVar11 = uVar11 + 1;
                pfVar29 = pfVar18 + 1;
                fVar51 = *pfVar22;
                pfVar32 = pfVar35 + 2;
                pfVar22 = pfVar22 + local_17c * 2;
                pfVar33 = pfVar6 + 2;
                fVar44 = *pfVar18;
                pfVar18 = pfVar18 + local_17c * 4;
                fVar48 = *pfVar33 * fVar44 - pfVar6[3] * *pfVar29;
                fVar41 = fVar51 * pfVar12[-8] + pfVar12[-9] * *pfVar27;
                fVar36 = pfVar12[-9] * fVar51 - pfVar12[-8] * *pfVar27;
                fVar39 = fVar44 * pfVar6[3] + *pfVar33 * *pfVar29;
                fVar44 = fVar36 + fVar48;
                fVar51 = fVar41 + fVar39;
                fVar45 = *pfVar32 - fVar44 * 0.5;
                fVar52 = pfVar35[3] - fVar51 * 0.5;
                fVar48 = (fVar48 - fVar36) * 0.8660254;
                fVar36 = (fVar41 - fVar39) * 0.8660254;
                HintPreloadData(pfVar12);
                pfVar35[3] = fVar51 + pfVar35[3];
                *pfVar32 = fVar44 + *pfVar32;
                pfVar12[-8] = fVar48 + fVar52;
                pfVar12[-9] = fVar36 + fVar45;
                pfVar6[3] = fVar52 - fVar48;
                *pfVar33 = fVar45 - fVar36;
                pfVar35 = pfVar32;
                pfVar6 = pfVar33;
                pfVar12 = pfVar12 + 2;
              } while (uVar11 != local_1c4);
            }
            pfVar14 = pfVar14 + uVar16 * 2;
            pfVar20 = pfVar20 + uVar16 * 2;
            pfVar8 = pfVar8 + uVar16 * 2;
            pfVar31 = pfVar31 + uVar16 * 2;
            local_224 = (float *)((int)local_224 + uVar16);
          } while ((int)local_224 < (int)param_5);
        }
      }
      else if (uVar11 == 5) {
        if ((0 < (int)param_5) && (0 < (int)local_1c4)) {
          pfVar20 = param_4 + local_1c4 * 4;
          local_20c = 0;
          do {
            uVar11 = 0;
            pfVar8 = pfVar20 + local_1c4 * -4 + 1;
            pfVar14 = pfVar20;
            pfVar31 = pfVar20 + local_1c4 * 4;
            pfVar22 = pfVar20 + local_1c4 * -2 + 5;
            pfVar35 = pfVar20 + local_1c4 * 4 + local_1c4 * -2;
            pfVar6 = param_9;
            pfVar12 = param_9;
            local_228 = param_9;
            local_224 = param_9;
            do {
              uVar11 = uVar11 + 1;
              fVar45 = *pfVar12;
              pfVar18 = pfVar12 + 1;
              pfVar12 = pfVar12 + local_17c * 2;
              fVar36 = *local_224;
              pfVar27 = local_224 + 1;
              local_224 = local_224 + local_17c * 8;
              fVar52 = *pfVar14 * *pfVar6 - pfVar14[1] * pfVar6[1];
              fVar48 = pfVar22[-5] * fVar45 - pfVar22[-4] * *pfVar18;
              fVar43 = *local_228 * pfVar35[1] + *pfVar35 * local_228[1];
              fVar51 = *pfVar31 * fVar36 - pfVar31[1] * *pfVar27;
              fVar44 = *pfVar35 * *local_228 - pfVar35[1] * local_228[1];
              fVar41 = *pfVar6 * pfVar14[1] + *pfVar14 * pfVar6[1];
              fVar39 = fVar45 * pfVar22[-4] + pfVar22[-5] * *pfVar18;
              fVar36 = fVar36 * pfVar31[1] + *pfVar31 * *pfVar27;
              fVar49 = fVar48 + fVar51;
              fVar48 = fVar48 - fVar51;
              fVar46 = fVar44 + fVar52;
              fVar54 = fVar39 - fVar36;
              fVar44 = fVar44 - fVar52;
              fVar45 = fVar43 - fVar41;
              fVar39 = fVar39 + fVar36;
              fVar43 = fVar43 + fVar41;
              fVar41 = fVar49 + fVar46;
              fVar52 = fVar39 + fVar43;
              fVar36 = (fVar54 + fVar45) * 0.95105654;
              fVar51 = pfVar8[-1] - fVar41 * 0.25;
              fVar47 = *pfVar8 - fVar52 * 0.25;
              fVar50 = (fVar48 + fVar44) * -0.95105654;
              fVar53 = fVar36 - fVar45 * 1.5388417;
              fVar49 = (fVar49 - fVar46) * 0.559017;
              local_228 = local_228 + local_17c * 6;
              fVar46 = (fVar39 - fVar43) * 0.559017;
              fVar45 = fVar51 + fVar49;
              pfVar6 = pfVar6 + local_17c * 4;
              fVar36 = fVar36 + fVar54 * -0.36327127;
              fVar39 = fVar50 - fVar44 * -1.5388417;
              fVar50 = fVar50 + fVar48 * 0.36327127;
              fVar44 = fVar47 + fVar46;
              fVar47 = fVar47 - fVar46;
              fVar51 = fVar51 - fVar49;
              HintPreloadData(pfVar8 + local_1c4 * 8 + 4);
              HintPreloadData(pfVar22);
              pfVar8[-1] = pfVar8[-1] + fVar41;
              *pfVar8 = *pfVar8 + fVar52;
              pfVar22[-5] = fVar53 + fVar45;
              pfVar22[-4] = fVar39 + fVar44;
              *pfVar31 = fVar45 - fVar53;
              pfVar31[1] = fVar44 - fVar39;
              *pfVar14 = fVar36 + fVar51;
              pfVar14[1] = fVar50 + fVar47;
              *pfVar35 = fVar51 - fVar36;
              pfVar35[1] = fVar47 - fVar50;
              pfVar8 = pfVar8 + 2;
              pfVar14 = pfVar14 + 2;
              pfVar31 = pfVar31 + 2;
              pfVar22 = pfVar22 + 2;
              pfVar35 = pfVar35 + 2;
            } while (uVar11 != local_1c4);
            local_20c = local_20c + uVar16;
            pfVar20 = pfVar20 + uVar16 * 2;
          } while (local_20c < (int)param_5);
        }
      }
      else {
        iVar34 = (int)(uVar11 - 1) / 2;
        iVar5 = __aeabi_idiv(param_10,uVar11);
        pfVar20 = param_11 + iVar34 * 2;
        if ((0 < (int)param_5) && (0 < (int)local_1c4)) {
          local_13c = param_4 + (uVar16 + local_1c4 * -4) * 2;
          uVar21 = iVar34 - 5U & 0xfffffffc;
          iVar10 = uVar21 + 5;
          local_140 = param_4;
          local_138 = uVar16;
          do {
            local_1c0 = local_140 + local_1c4 * 2;
            local_1b0 = local_1c0 + local_1c4 * 2;
            local_1ac = local_13c + local_1c4 * 4;
            local_190 = local_1ac + local_1c4 * -2;
            local_1a8 = local_140 + local_1c4 * 8;
            local_194 = local_1a8 + local_1c4 * -2;
            local_210 = 0;
            local_1a0 = 0;
            local_1bc = local_140 + (uVar16 - local_1c4) * 2;
            local_1cc = 0;
            local_1b4 = 0;
            local_1a4 = local_13c;
            local_1c8 = local_140;
            local_19c = param_9;
            local_198 = param_9;
            local_18c = param_9;
            local_188 = param_9;
            do {
              HintPreloadData(local_1c8 + 3);
              HintPreloadData(local_1c8 + 2);
              fVar48 = (float)*(undefined8 *)local_1c8;
              fVar52 = (float)((ulonglong)*(undefined8 *)local_1c8 >> 0x20);
              fVar51 = fVar48;
              fVar44 = fVar52;
              if (local_1b4 == 0) {
                if (0 < iVar34) {
                  if (iVar34 < 5) {
                    iVar15 = 1;
                    local_220 = (float *)local_1c4;
                  }
                  else {
                    iVar15 = 1;
                    local_220 = (float *)local_1c4;
                    local_224 = local_1c0;
                    pfVar8 = local_1bc;
                    pfVar14 = param_11 + 0x11;
                    pfVar31 = pfVar20 + 0x11;
                    pfVar22 = local_1a4;
                    pfVar35 = local_1b0;
                    pfVar6 = local_1a8;
                    pfVar12 = local_1ac;
                    while( true ) {
                      fVar45 = *local_224;
                      iVar15 = iVar15 + 4;
                      fVar36 = *pfVar8;
                      fVar41 = pfVar8[1];
                      fVar50 = fVar45 + fVar36;
                      fVar39 = local_224[1];
                      HintPreloadData(pfVar14);
                      pfVar14[-0x11] = fVar50;
                      HintPreloadData(pfVar31);
                      fVar54 = fVar39 + fVar41;
                      pfVar14[-0x10] = fVar39 - fVar41;
                      pfVar31[-0x10] = fVar54;
                      pfVar31[-0x11] = fVar45 - fVar36;
                      fVar36 = *pfVar12;
                      fVar45 = pfVar35[1];
                      fVar49 = *pfVar35;
                      fVar39 = pfVar12[1];
                      fVar41 = fVar36 + fVar49;
                      local_220 = (float *)((int)local_220 + local_1c4 * 4);
                      fVar46 = fVar39 + fVar45;
                      pfVar14[-0xf] = fVar41;
                      pfVar14[-0xe] = fVar45 - fVar39;
                      pfVar31[-0xf] = fVar49 - fVar36;
                      pfVar31[-0xe] = fVar46;
                      fVar39 = (pfVar35 + local_1c4 * 2)[1];
                      fVar49 = pfVar35[local_1c4 * 2];
                      fVar36 = pfVar22[local_1c4 * 2];
                      fVar43 = (pfVar22 + local_1c4 * 2)[1];
                      fVar45 = fVar36 + fVar49;
                      local_224 = local_224 + local_1c4 * 8;
                      fVar47 = fVar43 + fVar39;
                      pfVar35 = pfVar35 + local_1c4 * 8;
                      pfVar14[-0xd] = fVar45;
                      pfVar14[-0xc] = fVar39 - fVar43;
                      pfVar8 = pfVar8 + local_1c4 * -8;
                      pfVar31[-0xc] = fVar47;
                      pfVar12 = pfVar12 + local_1c4 * -8;
                      pfVar31[-0xd] = fVar49 - fVar36;
                      fVar36 = *pfVar22;
                      fVar39 = *pfVar6;
                      pfVar18 = pfVar6 + 1;
                      pfVar6 = pfVar6 + local_1c4 * 8;
                      pfVar27 = pfVar22 + 1;
                      pfVar22 = pfVar22 + local_1c4 * -8;
                      fVar49 = fVar36 + fVar39;
                      fVar43 = *pfVar27 + *pfVar18;
                      pfVar14[-10] = *pfVar18 - *pfVar27;
                      pfVar14[-0xb] = fVar49;
                      fVar51 = fVar50 + fVar51 + fVar41 + fVar45 + fVar49;
                      pfVar31[-0xb] = fVar39 - fVar36;
                      pfVar31[-10] = fVar43;
                      fVar44 = fVar54 + fVar44 + fVar46 + fVar47 + fVar43;
                      if (iVar15 == iVar10) break;
                      pfVar14 = pfVar14 + 8;
                      pfVar31 = pfVar31 + 8;
                    }
                  }
                  pfVar22 = local_1c8 + (int)local_220 * 2;
                  pfVar31 = local_1c8 + (uVar16 - (int)local_220) * 2;
                  pfVar8 = param_11 + iVar15 * 2;
                  pfVar14 = pfVar20 + iVar15 * 2;
                  do {
                    fVar36 = *pfVar31;
                    iVar15 = iVar15 + 1;
                    fVar39 = *pfVar22;
                    fVar41 = pfVar22[1];
                    fVar49 = pfVar31[1];
                    fVar45 = fVar36 + fVar39;
                    pfVar22 = pfVar22 + local_1c4 * 2;
                    fVar46 = fVar49 + fVar41;
                    pfVar8[-2] = fVar45;
                    pfVar8[-1] = fVar41 - fVar49;
                    pfVar31 = pfVar31 + local_1c4 * -2;
                    pfVar14[-2] = fVar39 - fVar36;
                    pfVar14[-1] = fVar46;
                    fVar51 = fVar51 + fVar45;
                    fVar44 = fVar44 + fVar46;
                    pfVar8 = pfVar8 + 2;
                    pfVar14 = pfVar14 + 2;
                  } while (iVar15 <= iVar34);
                  goto LAB_002a9816;
                }
              }
              else if (0 < iVar34) {
                if (iVar34 < 5) {
                  iVar15 = 1;
                  local_1f8 = local_1cc;
                  local_180 = local_1cc << 3;
                  local_1fc = local_1c4;
                }
                else {
                  local_180 = local_1cc * 8;
                  local_220 = local_1a8;
                  pfVar12 = param_9 + local_1cc * 2;
                  local_21c = pfVar12 + local_1cc * 2;
                  local_204 = local_18c;
                  local_208 = local_21c + local_1cc * 2;
                  local_1e0 = local_190;
                  pfVar18 = local_208 + local_1cc * 2;
                  local_1e4 = local_194;
                  local_224 = local_1c0;
                  local_1e8 = local_1ac;
                  local_1f8 = local_1cc;
                  local_1ec = local_1b0;
                  local_1fc = local_1c4;
                  iVar15 = 1;
                  local_218 = local_198;
                  pfVar8 = param_11;
                  pfVar14 = pfVar20;
                  pfVar31 = local_188;
                  pfVar22 = local_1bc;
                  pfVar35 = local_19c;
                  pfVar6 = local_1a4;
                  do {
                    iVar15 = iVar15 + 4;
                    fVar36 = *pfVar12;
                    pfVar27 = pfVar12 + 1;
                    pfVar12 = pfVar12 + local_1cc * 8;
                    local_1fc = local_1fc + local_1c4 * 4;
                    local_1f8 = local_1f8 + local_1cc * 4;
                    fVar45 = *pfVar22 * *pfVar35 - pfVar22[1] * pfVar35[1];
                    fVar41 = *local_224 * fVar36 - local_224[1] * *pfVar27;
                    fVar36 = fVar36 * local_224[1] + *local_224 * *pfVar27;
                    fVar49 = *pfVar35 * pfVar22[1] + *pfVar22 * pfVar35[1];
                    fVar39 = fVar41 + fVar45;
                    pfVar35 = (float *)((int)pfVar35 + local_210);
                    local_224 = local_224 + local_1c4 * 8;
                    *pfVar8 = fVar39;
                    fVar50 = fVar36 + fVar49;
                    HintPreloadData(pfVar8 + 0xb);
                    pfVar8[1] = fVar36 - fVar49;
                    pfVar22 = pfVar22 + local_1c4 * -8;
                    *pfVar14 = fVar41 - fVar45;
                    HintPreloadData(pfVar14 + 0xb);
                    pfVar14[1] = fVar50;
                    pfVar27 = local_1ec + 1;
                    fVar36 = *local_1ec;
                    local_1ec = local_1ec + local_1c4 * 8;
                    pfVar29 = local_21c + 1;
                    fVar45 = *local_1e8;
                    pfVar32 = local_1e8 + 1;
                    local_1e8 = local_1e8 + local_1c4 * -8;
                    fVar41 = *local_21c;
                    local_21c = local_21c + local_1cc * 8;
                    fVar46 = *pfVar29 * fVar36 + *pfVar27 * fVar41;
                    fVar49 = local_218[1] * fVar45 + *pfVar32 * *local_218;
                    fVar45 = *local_218 * fVar45 - local_218[1] * *pfVar32;
                    fVar36 = fVar41 * fVar36 - *pfVar29 * *pfVar27;
                    fVar53 = fVar45 + fVar36;
                    local_218 = (float *)((int)local_218 + local_210);
                    fVar43 = fVar49 + fVar46;
                    pfVar8[2] = fVar53;
                    pfVar8[3] = fVar46 - fVar49;
                    pfVar14[2] = fVar36 - fVar45;
                    pfVar14[3] = fVar43;
                    fVar36 = *local_1e4;
                    fVar41 = *local_208;
                    pfVar27 = local_1e4 + 1;
                    local_1e4 = local_1e4 + local_1c4 * 8;
                    pfVar29 = local_208 + 1;
                    local_208 = local_208 + local_1cc * 8;
                    fVar45 = *local_1e0;
                    pfVar32 = local_1e0 + 1;
                    fVar49 = *local_204;
                    local_1e0 = local_1e0 + local_1c4 * -8;
                    pfVar33 = local_204 + 1;
                    fVar46 = fVar41 * fVar36 - *pfVar29 * *pfVar27;
                    local_204 = (float *)((int)local_204 + local_210);
                    fVar54 = *pfVar29 * fVar36 + *pfVar27 * fVar41;
                    fVar36 = fVar49 * fVar45 - *pfVar33 * *pfVar32;
                    fVar41 = *pfVar33 * fVar45 + *pfVar32 * fVar49;
                    fVar49 = fVar36 + fVar46;
                    fVar47 = fVar41 + fVar54;
                    pfVar8[4] = fVar49;
                    pfVar8[5] = fVar54 - fVar41;
                    pfVar14[5] = fVar47;
                    pfVar14[4] = fVar46 - fVar36;
                    fVar36 = *local_220;
                    pfVar27 = pfVar18 + 1;
                    pfVar29 = local_220 + 1;
                    local_220 = local_220 + local_1c4 * 8;
                    pfVar32 = pfVar31 + 1;
                    fVar41 = *pfVar18;
                    pfVar18 = pfVar18 + local_1cc * 8;
                    fVar45 = *pfVar31;
                    pfVar31 = (float *)((int)pfVar31 + local_210);
                    fVar54 = fVar41 * fVar36 - *pfVar27 * *pfVar29;
                    fVar46 = *pfVar27 * fVar36 + *pfVar29 * fVar41;
                    fVar41 = fVar45 * *pfVar6 - *pfVar32 * pfVar6[1];
                    fVar45 = *pfVar32 * *pfVar6 + pfVar6[1] * fVar45;
                    fVar36 = fVar41 + fVar54;
                    pfVar6 = pfVar6 + local_1c4 * -8;
                    fVar55 = fVar45 + fVar46;
                    pfVar8[6] = fVar36;
                    pfVar8[7] = fVar46 - fVar45;
                    fVar51 = fVar39 + fVar51 + fVar53 + fVar49 + fVar36;
                    pfVar14[7] = fVar55;
                    pfVar14[6] = fVar54 - fVar41;
                    fVar44 = fVar50 + fVar44 + fVar43 + fVar47 + fVar55;
                    pfVar8 = pfVar8 + 8;
                    pfVar14 = pfVar14 + 8;
                  } while (iVar15 != iVar10);
                }
                pfVar6 = local_1c8 + (uVar16 - local_1fc) * 2;
                pfVar31 = local_1c8 + local_1fc * 2;
                pfVar35 = (float *)(local_1a0 + local_1f8 * -8 + (int)param_9);
                pfVar22 = param_9 + local_1f8 * 2;
                pfVar8 = pfVar20 + iVar15 * 2;
                pfVar14 = param_11 + iVar15 * 2;
                do {
                  fVar36 = *pfVar31;
                  iVar15 = iVar15 + 1;
                  pfVar12 = pfVar22 + 1;
                  pfVar18 = pfVar31 + 1;
                  pfVar27 = pfVar35 + 1;
                  pfVar31 = pfVar31 + local_1c4 * 2;
                  pfVar29 = pfVar6 + 1;
                  fVar45 = *pfVar6;
                  pfVar6 = pfVar6 + local_1c4 * -2;
                  fVar39 = *pfVar35;
                  pfVar35 = (float *)((int)pfVar35 - local_180);
                  fVar41 = *pfVar22;
                  pfVar22 = (float *)((int)pfVar22 + local_180);
                  fVar46 = fVar41 * fVar36 - *pfVar12 * *pfVar18;
                  fVar49 = fVar39 * fVar45 - *pfVar27 * *pfVar29;
                  fVar41 = *pfVar12 * fVar36 + *pfVar18 * fVar41;
                  fVar45 = *pfVar27 * fVar45 + *pfVar29 * fVar39;
                  fVar36 = fVar49 + fVar46;
                  fVar39 = fVar45 + fVar41;
                  pfVar14[-2] = fVar36;
                  fVar51 = fVar51 + fVar36;
                  pfVar14[-1] = fVar41 - fVar45;
                  fVar44 = fVar44 + fVar39;
                  pfVar8[-2] = fVar46 - fVar49;
                  pfVar8[-1] = fVar39;
                  pfVar8 = pfVar8 + 2;
                  pfVar14 = pfVar14 + 2;
                } while (iVar15 <= iVar34);
LAB_002a9816:
                local_224 = (float *)0x1;
                *local_1c8 = fVar51;
                local_1c8[1] = fVar44;
                iVar15 = iVar5;
                pfVar8 = local_1c0;
                pfVar14 = local_1bc;
                do {
                  iVar26 = iVar15;
                  fVar51 = fVar52;
                  fVar44 = fVar48;
                  fVar36 = fVar48;
                  fVar41 = fVar52;
                  if (iVar34 < 5) {
                    iVar28 = 0;
                  }
                  else {
                    iVar28 = 0;
                    pfVar31 = param_11 + 0xf;
                    pfVar22 = pfVar20 + 0xf;
                    do {
                      fVar45 = (param_9 + iVar26 * 2)[1];
                      uVar17 = param_10;
                      if (iVar26 + iVar15 < (int)param_10) {
                        uVar17 = 0;
                      }
                      iVar23 = (iVar26 + iVar15) - uVar17;
                      fVar39 = param_9[iVar26 * 2];
                      iVar24 = iVar23 + iVar15;
                      fVar49 = fVar45 * pfVar31[-0xe];
                      uVar17 = param_10;
                      if (iVar24 < (int)param_10) {
                        uVar17 = 0;
                      }
                      fVar45 = fVar45 * pfVar22[-0xf];
                      iVar24 = iVar24 - uVar17;
                      fVar46 = fVar39 * pfVar31[-0xf];
                      iVar25 = iVar24 + iVar15;
                      fVar39 = fVar39 * pfVar22[-0xe];
                      iVar28 = iVar28 + 4;
                      fVar47 = (param_9 + iVar23 * 2)[1];
                      fVar43 = param_9[iVar23 * 2];
                      uVar17 = param_10;
                      if (iVar25 < (int)param_10) {
                        uVar17 = 0;
                      }
                      iVar25 = iVar25 - uVar17;
                      fVar50 = fVar47 * pfVar31[-0xc];
                      iVar26 = iVar25 + iVar15;
                      fVar47 = fVar47 * pfVar22[-0xd];
                      uVar17 = param_10;
                      if (iVar26 < (int)param_10) {
                        uVar17 = 0;
                      }
                      fVar54 = fVar43 * pfVar31[-0xd];
                      iVar26 = iVar26 - uVar17;
                      fVar43 = fVar43 * pfVar22[-0xc];
                      fVar55 = param_9[iVar24 * 2];
                      fVar38 = param_9[iVar25 * 2];
                      fVar58 = (param_9 + iVar24 * 2)[1];
                      fVar42 = fVar38 * pfVar31[-9];
                      fVar38 = fVar38 * pfVar22[-8];
                      fVar53 = fVar55 * pfVar31[-0xb];
                      fVar55 = fVar55 * pfVar22[-10];
                      fVar57 = (param_9 + iVar25 * 2)[1];
                      fVar40 = fVar58 * pfVar31[-10];
                      fVar58 = fVar58 * pfVar22[-0xb];
                      fVar37 = fVar57 * pfVar31[-8];
                      fVar57 = fVar57 * pfVar22[-9];
                      HintPreloadData(pfVar31);
                      pfVar31 = pfVar31 + 8;
                      HintPreloadData(pfVar22);
                      pfVar22 = pfVar22 + 8;
                      fVar44 = fVar46 + fVar49 + fVar44 + fVar50 + fVar54 + fVar40 + fVar53 +
                               fVar37 + fVar42;
                      fVar36 = (fVar46 - fVar49) + fVar36 + (fVar54 - fVar50) + (fVar53 - fVar40) +
                               (fVar42 - fVar37);
                      fVar51 = (fVar39 - fVar45) + fVar51 + (fVar43 - fVar47) + (fVar55 - fVar58) +
                               (fVar38 - fVar57);
                      fVar41 = fVar39 + fVar45 + fVar41 + fVar47 + fVar43 + fVar58 + fVar55 +
                               fVar57 + fVar38;
                    } while (uVar21 + 4 != iVar28);
                  }
                  pfVar31 = pfVar20 + iVar28 * 2;
                  pfVar22 = param_11 + iVar28 * 2;
                  do {
                    iVar28 = iVar28 + 1;
                    fVar45 = param_9[iVar26 * 2];
                    fVar39 = (param_9 + iVar26 * 2)[1];
                    uVar17 = param_10;
                    if (iVar26 + iVar15 < (int)param_10) {
                      uVar17 = 0;
                    }
                    iVar26 = (iVar26 + iVar15) - uVar17;
                    fVar49 = fVar39 * pfVar22[1];
                    fVar46 = fVar45 * *pfVar22;
                    fVar45 = fVar45 * pfVar31[1];
                    fVar39 = fVar39 * *pfVar31;
                    fVar44 = fVar44 + fVar49 + fVar46;
                    fVar36 = fVar36 + (fVar46 - fVar49);
                    fVar51 = fVar51 + (fVar45 - fVar39);
                    fVar41 = fVar41 + fVar39 + fVar45;
                    pfVar31 = pfVar31 + 2;
                    pfVar22 = pfVar22 + 2;
                  } while (iVar28 < iVar34);
                  *pfVar8 = fVar36;
                  iVar15 = iVar15 + iVar5;
                  pfVar8[1] = fVar41;
                  local_224 = (float *)((int)local_224 + 1);
                  *pfVar14 = fVar44;
                  pfVar8 = pfVar8 + local_1c4 * 2;
                  pfVar14[1] = fVar51;
                  pfVar14 = pfVar14 + local_1c4 * -2;
                } while ((int)local_224 <= iVar34);
              }
              local_1b4 = local_1b4 + 1;
              local_1cc = local_1cc + local_17c;
              local_1c0 = local_1c0 + 2;
              local_1bc = local_1bc + 2;
              local_1b0 = local_1b0 + 2;
              local_1ac = local_1ac + 2;
              local_1a8 = local_1a8 + 2;
              local_1a4 = local_1a4 + 2;
              local_1a0 = local_1a0 + local_17c * uVar11 * 8;
              local_19c = local_19c + (local_17c * uVar11 - local_17c) * 2;
              local_198 = local_198 + local_17c * (uVar11 + 0x1ffffffe) * 2;
              local_194 = local_194 + 2;
              local_190 = local_190 + 2;
              local_18c = local_18c + local_17c * (uVar11 + 0x1ffffffd) * 2;
              local_188 = local_188 + local_17c * (uVar11 + 0x1ffffffc) * 2;
              local_210 = local_210 + local_17c * -0x20;
              local_1c8 = local_1c8 + 2;
            } while (local_1b4 != local_1c4);
            local_140 = local_140 + uVar16 * 2;
            local_13c = local_13c + uVar16 * 2;
            if ((int)param_5 <= (int)local_138) break;
            local_138 = local_138 + uVar16;
          } while( true );
        }
      }
      local_144 = local_144 + 1;
      local_1c4 = uVar16;
      local_134 = local_134 + 1;
    } while (param_6 != local_144);
  }
  if (fVar56 == 1.0) {
    if (uVar9 != 0) {
      if ((int)(param_5 - 1) < 1) {
        iVar34 = 0;
      }
      else {
        if ((int)param_5 < 6) {
          iVar34 = 0;
        }
        else {
          iVar34 = 0;
          pfVar20 = param_4;
          do {
            iVar34 = iVar34 + 4;
            HintPreloadData(pfVar20 + 0x3f);
            pfVar20[3] = -pfVar20[3];
            pfVar20[1] = -pfVar20[1];
            pfVar20[7] = -pfVar20[7];
            pfVar20[5] = -pfVar20[5];
            pfVar20 = pfVar20 + 8;
          } while (iVar34 != (param_5 - 6 & 0xfffffffc) + 4);
        }
        pfVar20 = param_4 + iVar34 * 2;
        do {
          iVar34 = iVar34 + 2;
          pfVar20[3] = -pfVar20[3];
          pfVar20[1] = -pfVar20[1];
          pfVar20 = pfVar20 + 4;
        } while (iVar34 < (int)(param_5 - 1));
        iVar34 = (param_5 - 2 & 0xfffffffe) + 2;
      }
      if (iVar34 < (int)param_5) {
        param_4[(param_5 + 0x1fffffff) * 2 + 1] = -param_4[(param_5 + 0x1fffffff) * 2 + 1];
      }
    }
  }
  else {
    fVar51 = -fVar56;
    if (uVar9 == 0) {
      fVar51 = fVar56;
    }
    if (0 < (int)param_5) {
      pfVar20 = param_4 + 1;
      pfVar8 = param_4;
      do {
        fVar44 = pfVar8[1];
        pfVar14 = pfVar8 + 2;
        pfVar20[-1] = pfVar20[-1] * fVar56;
        pfVar8[1] = fVar51 * fVar44;
        pfVar20 = pfVar20 + 2;
        pfVar8 = pfVar14;
      } while (param_4 + param_5 * 2 != pfVar14);
    }
  }
  return;
}

