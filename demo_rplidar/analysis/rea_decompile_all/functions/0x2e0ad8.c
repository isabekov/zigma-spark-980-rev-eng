// rea decompile_all
// name: FUN_002e0ad8
// address: 0x2e0ad8
// body: available
// range: 0x2e0ad8-0x2e0de5 inclusive
// range: 0x2e0e00-0x2e1233 inclusive
// range: 0x2e1244-0x2e139f inclusive
// range: 0x2e13fa-0x2e140b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002e0ad8(undefined4 *param_1,int *param_2)

{
  double *pdVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  double *pdVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  code *pcVar14;
  int iVar15;
  int *piVar16;
  bool bVar17;
  uint in_fpscr;
  double in_d0;
  int iVar19;
  double dVar18;
  uint local_224;
  int local_204;
  int local_200;
  int local_1fc;
  int local_1f8;
  double *local_1f4;
  uint *local_1f0;
  uint *local_1ec;
  undefined4 local_1e8;
  int *local_1e4;
  int local_1e0;
  int local_1dc [4];
  int *local_1cc;
  int local_1c8;
  int local_1c4;
  char acStack_1c0 [12];
  int *local_1b4;
  int local_1b0;
  int local_1ac [4];
  undefined1 auStack_19c [16];
  uint local_18c;
  int local_188;
  uint local_17c;
  int local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  int *local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 local_158;
  int local_154;
  undefined4 *local_150;
  undefined4 auStack_14c [2];
  uint local_144;
  int local_140;
  undefined4 local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int *local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 local_120;
  int local_11c;
  undefined4 *local_118;
  undefined4 auStack_114 [2];
  undefined2 *local_10c;
  undefined4 local_108;
  undefined2 local_104;
  undefined1 local_102;
  undefined1 local_101;
  undefined4 *local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  
  (**(code **)*param_1)(&local_17c,param_1,0xffffffff);
  uVar2 = local_17c;
  uVar12 = local_17c & 7;
  (**(code **)(*param_2 + 0x48))(param_2,local_178,local_154,local_17c & 0xfff,0xffffffff,0,0);
  (**(code **)*param_2)(&local_144,param_2,0xffffffff);
  iVar19 = VectorFloatToSigned(in_d0,(byte)(in_fpscr >> 0x16) & 3);
  dVar18 = (double)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
  if (2.220446049250313e-16 <= ABS(dVar18 - in_d0)) {
    if (1 < uVar12 - 5) {
      local_204 = 0x22;
      local_1e4 = local_1dc;
      local_1e4 = (int *)std::__cxx11::string::_M_create((uint *)&local_1e4,(uint)&local_204);
      local_1dc[0] = local_204;
      piVar10 = local_1e4;
      piVar16 = (int *)0x411e5c;
      do {
        piVar11 = piVar10 + 4;
        iVar13 = piVar16[1];
        iVar15 = piVar16[2];
        iVar3 = piVar16[3];
        bVar17 = piVar16 != (int *)0x411e6c;
        *piVar10 = *piVar16;
        piVar10[1] = iVar13;
        piVar10[2] = iVar15;
        piVar10[3] = iVar3;
        piVar10 = piVar11;
        piVar16 = piVar16 + 4;
      } while (bVar17);
      *(undefined2 *)piVar11 = 0x4634;
      local_1e0 = local_204;
      *(char *)((int)local_1e4 + local_204) = '\0';
      local_98 = 0x776f70;
      local_200 = 100;
      local_9c = 3;
      local_1cc = &local_1c4;
      local_a0 = &local_98;
      local_1cc = (int *)std::__cxx11::string::_M_create((uint *)&local_1cc,(uint)&local_200);
      local_1c4 = local_200;
      memcpy(local_1cc,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/mathfuncs.cpp"
             ,100);
      local_1c8 = local_200;
      *(undefined1 *)((int)local_1cc + local_200) = 0;
      FUN_002bfcc8(&local_10c,0xffffff29,&local_1e4,&local_a0,&local_1cc,0x78a);
      FUN_002c01e0(&local_10c);
      FUN_002bfaa0(&local_10c);
      if (local_1cc != &local_1c4) {
        operator_delete(local_1cc);
      }
      if (local_a0 != &local_98) {
        operator_delete(local_a0);
      }
      if (local_1e4 != local_1dc) {
        operator_delete(local_1e4);
      }
    }
    bVar17 = false;
LAB_002e0d98:
    local_1e8 = 0;
    local_1f0 = &local_17c;
    local_1ec = &local_144;
    FUN_0028abf0(auStack_19c,&local_1f0,&local_1f8,0xffffffff);
    uVar2 = (uVar2 & 0xfff) >> 3;
    iVar13 = uVar2 + 1;
    iVar15 = local_188 * iVar13;
    if (bVar17) {
      pcVar14 = (code *)(&PTR_LAB_002e0448_1_004636a4)[uVar12];
      if (pcVar14 == (code *)0x0) {
        local_1c4._0_1_ = 'f';
        local_1c4._1_1_ = 'u';
        local_1c4._2_1_ = 'n';
        local_1c4._3_1_ = 'c';
        builtin_strncpy(acStack_1c0," != 0",6);
        local_102 = 0x77;
        local_104 = 0x6f70;
        local_1c8 = 9;
        local_101 = 0;
        local_1fc = 100;
        local_108 = 3;
        local_1cc = &local_1c4;
        local_10c = &local_104;
        local_1b4 = local_1ac;
        local_1b4 = (int *)std::__cxx11::string::_M_create((uint *)&local_1b4,(uint)&local_1fc);
        local_1ac[0] = local_1fc;
        memcpy(local_1b4,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/mathfuncs.cpp"
               ,100);
        local_1b0 = local_1fc;
        *(undefined1 *)((int)local_1b4 + local_1fc) = 0;
        FUN_002bfcc8(&local_a0,0xffffff29,&local_1cc,&local_10c,&local_1b4,0x794);
        FUN_002c01e0(&local_a0);
        FUN_002bfaa0(&local_a0);
        if (local_1b4 != local_1ac) {
          operator_delete(local_1b4);
        }
        if (local_10c != &local_104) {
          operator_delete(local_10c);
        }
        if (local_1cc != &local_1c4) {
          operator_delete(local_1cc);
        }
      }
      for (uVar2 = 0; uVar2 < local_18c; uVar2 = uVar2 + 1) {
        (*pcVar14)(local_1f8,local_1f4,iVar15,iVar19);
        FUN_00282c00(auStack_19c);
      }
    }
    else if (ABS(ABS(in_d0) - 0.5) < 2.220446049250313e-16) {
      if (in_d0 < 0.0) {
        if (uVar12 == 5) {
          pcVar14 = (code *)&UNK_002e0605;
        }
        else {
          pcVar14 = (code *)&UNK_002e067d;
        }
      }
      else if (uVar12 == 5) {
        pcVar14 = (code *)&UNK_002e05cd;
      }
      else {
        pcVar14 = FUN_002e0644 + 1;
      }
      for (uVar2 = 0; uVar2 < local_18c; uVar2 = uVar2 + 1) {
        (*pcVar14)(local_1f8,local_1f4,iVar15);
        FUN_00282c00(auStack_19c);
      }
    }
    else {
      iVar3 = __aeabi_idiv(uVar2 + 0x400,iVar13);
      iVar19 = iVar13 * iVar3;
      if (iVar15 <= iVar13 * iVar3) {
        iVar19 = iVar15;
      }
      local_224 = 0;
      while (local_224 < local_18c) {
        if (0 < iVar15) {
          iVar13 = iVar19;
          iVar3 = iVar15;
          while( true ) {
            pdVar1 = local_1f4;
            iVar9 = iVar3;
            if (iVar19 <= iVar3) {
              iVar9 = iVar19;
            }
            if (uVar12 == 5) {
              FUN_002dfb68(local_1f8,local_1f4,iVar9);
              if (0 < iVar9) {
                if (iVar9 < 9) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = 0;
                  iVar7 = (int)pdVar1 + 100;
                  do {
                    iVar4 = iVar4 + 8;
                    HintPreloadData(iVar7);
                    *(float *)(iVar7 + -100) = (float)((double)*(float *)(iVar7 + -100) * in_d0);
                    *(float *)(iVar7 + -0x60) = (float)((double)*(float *)(iVar7 + -0x60) * in_d0);
                    *(float *)(iVar7 + -0x5c) = (float)((double)*(float *)(iVar7 + -0x5c) * in_d0);
                    *(float *)(iVar7 + -0x58) = (float)((double)*(float *)(iVar7 + -0x58) * in_d0);
                    *(float *)(iVar7 + -0x54) = (float)((double)*(float *)(iVar7 + -0x54) * in_d0);
                    *(float *)(iVar7 + -0x50) = (float)((double)*(float *)(iVar7 + -0x50) * in_d0);
                    *(float *)(iVar7 + -0x4c) = (float)((double)*(float *)(iVar7 + -0x4c) * in_d0);
                    *(float *)(iVar7 + -0x48) = (float)((double)*(float *)(iVar7 + -0x48) * in_d0);
                    iVar7 = iVar7 + 0x20;
                  } while (iVar4 != (iVar9 - 9U & 0xfffffff8) + 8);
                }
                pfVar8 = (float *)((int)pdVar1 + iVar4 * 4);
                do {
                  iVar4 = iVar4 + 1;
                  *pfVar8 = (float)((double)*pfVar8 * in_d0);
                  pfVar8 = pfVar8 + 1;
                } while (iVar4 < iVar9);
              }
              FUN_002df0e8(pdVar1,pdVar1,iVar9);
            }
            else {
              FUN_002dfec8();
              if (0 < iVar9) {
                if (iVar9 < 5) {
                  iVar4 = 0;
                }
                else {
                  iVar4 = 0;
                  pdVar6 = pdVar1;
                  do {
                    iVar4 = iVar4 + 4;
                    HintPreloadData(pdVar6 + 0x14);
                    *pdVar6 = *pdVar6 * in_d0;
                    pdVar6[1] = pdVar6[1] * in_d0;
                    pdVar6[2] = pdVar6[2] * in_d0;
                    pdVar6[3] = pdVar6[3] * in_d0;
                    pdVar6 = pdVar6 + 4;
                  } while (iVar4 != (iVar9 - 5U & 0xfffffffc) + 4);
                }
                pdVar6 = pdVar1 + iVar4;
                do {
                  iVar4 = iVar4 + 1;
                  *pdVar6 = *pdVar6 * in_d0;
                  pdVar6 = pdVar6 + 1;
                } while (iVar4 < iVar9);
              }
              FUN_002df5b0(pdVar1,pdVar1,iVar9);
            }
            iVar3 = iVar3 - iVar19;
            iVar9 = (0x48442211U >> ((local_17c & 7) << 2) & 0xf) * iVar9;
            local_1f8 = local_1f8 + iVar9;
            local_1f4 = (double *)((int)local_1f4 + iVar9);
            if (iVar15 <= iVar13) break;
            iVar13 = iVar13 + iVar19;
          }
        }
        local_224 = local_224 + 1;
        FUN_00282c00(auStack_19c);
      }
    }
    if (local_130 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_130);
        iVar19 = *local_130;
        bVar17 = (bool)hasExclusiveAccess(local_130);
      } while (!bVar17);
      *local_130 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 == 1) {
        FUN_0028289c(&local_144);
      }
    }
    iVar19 = 0;
    local_124 = 0;
    local_128 = 0;
    local_12c = 0;
    local_134 = 0;
    if (0 < local_140) {
      puVar5 = (undefined4 *)(local_11c + -4);
      do {
        puVar5 = puVar5 + 1;
        *puVar5 = 0;
        iVar19 = iVar19 + 1;
      } while (iVar19 < local_140);
    }
    local_130 = (int *)0x0;
    if (local_118 != auStack_114) {
      FUN_0027f94c();
    }
    if (local_168 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_168);
        iVar19 = *local_168;
        bVar17 = (bool)hasExclusiveAccess(local_168);
      } while (!bVar17);
      *local_168 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 == 1) {
        FUN_0028289c(&local_17c);
      }
    }
    iVar19 = 0;
    local_15c = 0;
    local_160 = 0;
    local_164 = 0;
    local_16c = 0;
    if (0 < local_178) {
      puVar5 = (undefined4 *)(local_154 + -4);
      do {
        puVar5 = puVar5 + 1;
        *puVar5 = 0;
        iVar19 = iVar19 + 1;
      } while (iVar19 < local_178);
    }
    local_168 = (int *)0x0;
    if (local_150 != auStack_14c) {
      FUN_0027f94c();
    }
  }
  else {
    if (iVar19 < 0) {
      FUN_0028297c(&local_10c,&local_17c);
      FUN_002829f4(&local_a0,&local_144);
      FUN_002bdfc4(0,&local_10c,&local_a0,0xffffffff);
      if (iVar19 != -1) {
        iVar19 = -iVar19;
        if (local_130 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_130);
            bVar17 = (bool)hasExclusiveAccess(local_130);
          } while (!bVar17);
          *local_130 = *local_130 + 1;
          DataMemoryBarrier(0x1b);
        }
        if (local_168 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_168);
            iVar13 = *local_168;
            bVar17 = (bool)hasExclusiveAccess(local_168);
          } while (!bVar17);
          *local_168 = iVar13 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar13 == 1) {
            FUN_0028289c(&local_17c);
          }
        }
        iVar13 = 0;
        local_15c = 0;
        local_160 = 0;
        local_164 = 0;
        local_16c = 0;
        if (local_178 < 1) {
LAB_002e10ea:
          local_17c = local_144;
          if (2 < local_140) goto LAB_002e1396;
          local_178 = local_140;
          local_174 = local_13c;
          local_170 = local_138;
          *local_150 = *local_118;
          local_150[1] = local_118[1];
        }
        else {
          puVar5 = (undefined4 *)(local_154 + -4);
          do {
            iVar13 = iVar13 + 1;
            puVar5 = puVar5 + 1;
            *puVar5 = 0;
          } while (iVar13 < local_178);
          if (local_178 < 3) goto LAB_002e10ea;
LAB_002e1396:
          local_17c = local_144;
          local_168 = (int *)0x0;
          FUN_00288510(&local_17c,&local_144);
        }
        local_16c = local_134;
        local_164 = local_12c;
        local_160 = local_128;
        local_15c = local_124;
        local_168 = local_130;
        local_158 = local_120;
        goto LAB_002e0b6a;
      }
    }
    else {
LAB_002e0b6a:
      if (iVar19 == 1) {
        FUN_002829f4(&local_a0,&local_144);
        FUN_0029c588(&local_17c,&local_a0);
      }
      else if (iVar19 == 2) {
        FUN_0028297c(auStack_19c,&local_17c);
        FUN_0028297c(&local_10c,&local_17c);
        FUN_002829f4(&local_a0,&local_144);
        FUN_002bdf44(0,auStack_19c,&local_10c,&local_a0,0xffffffff);
      }
      else {
        bVar17 = true;
        if (iVar19 != 0) goto LAB_002e0d98;
        memset(&local_a0,0,0x20);
        local_a0 = (undefined4 *)0x0;
        local_9c = 0x3ff00000;
        local_98 = 0;
        uStack_94 = 0x3ff00000;
        local_90 = 0;
        uStack_8c = 0x3ff00000;
        local_88 = 0;
        uStack_84 = 0x3ff00000;
        FUN_0029c3c0(&local_144,&local_a0);
      }
    }
    if (local_130 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_130);
        iVar19 = *local_130;
        bVar17 = (bool)hasExclusiveAccess(local_130);
      } while (!bVar17);
      *local_130 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 == 1) {
        FUN_0028289c(&local_144);
      }
    }
    iVar19 = 0;
    local_124 = 0;
    local_128 = 0;
    local_12c = 0;
    local_134 = 0;
    if (0 < local_140) {
      puVar5 = (undefined4 *)(local_11c + -4);
      do {
        puVar5 = puVar5 + 1;
        *puVar5 = 0;
        iVar19 = iVar19 + 1;
      } while (iVar19 < local_140);
    }
    local_130 = (int *)0x0;
    if (local_118 != auStack_114) {
      FUN_0027f94c();
    }
    if (local_168 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_168);
        iVar19 = *local_168;
        bVar17 = (bool)hasExclusiveAccess(local_168);
      } while (!bVar17);
      *local_168 = iVar19 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar19 == 1) {
        FUN_0028289c(&local_17c);
      }
    }
    iVar19 = 0;
    local_15c = 0;
    local_160 = 0;
    local_164 = 0;
    local_16c = 0;
    if (0 < local_178) {
      puVar5 = (undefined4 *)(local_154 + -4);
      do {
        puVar5 = puVar5 + 1;
        *puVar5 = 0;
        iVar19 = iVar19 + 1;
      } while (iVar19 < local_178);
    }
    local_168 = (int *)0x0;
    if (local_150 != auStack_14c) {
      FUN_0027f94c();
      return;
    }
  }
  return;
}

