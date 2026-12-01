// rea decompile_all
// name: FUN_0035aa14
// address: 0x35aa14
// body: available
// range: 0x35aa14-0x35b0e9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0035aa14(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  bool bVar13;
  int local_288;
  int local_260;
  int local_25c;
  int local_258;
  int local_254;
  int local_250;
  int local_24c;
  int *local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  int *local_234;
  int local_230;
  int local_22c [4];
  int *local_21c;
  int local_218;
  int local_214 [4];
  int *local_204;
  int local_200;
  int local_1fc [4];
  int *local_1ec;
  int local_1e8;
  int local_1e4 [4];
  uint local_1d4;
  undefined4 local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined4 local_1bc;
  undefined4 local_1b8;
  int local_1b4;
  undefined4 uStack_1b0;
  int *local_1ac;
  undefined4 local_1a8;
  int *local_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  int local_198;
  undefined4 local_194;
  int iStack_190;
  undefined4 uStack_18c;
  int *piStack_188;
  undefined4 local_184;
  int *piStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 local_174;
  uint local_170;
  int local_16c;
  undefined4 local_164;
  undefined4 local_160;
  int *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  int local_148;
  undefined4 *local_144;
  undefined4 auStack_140 [2];
  char *local_138;
  int local_134;
  char local_130 [8];
  undefined4 *local_128;
  int *local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  int local_110;
  undefined1 *local_10c;
  undefined1 auStack_108 [8];
  undefined2 *local_100;
  undefined4 local_fc;
  undefined2 local_f8;
  undefined1 local_f6;
  undefined1 local_f5;
  uint local_94;
  int local_90;
  undefined4 local_84;
  int *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_6c;
  undefined1 *local_68;
  undefined1 auStack_64 [64];
  
  (**(code **)*param_1)(&local_170,param_1,0xffffffff);
  local_24c = FUN_002d9e18(0);
  if (local_24c == 0) {
    local_248 = (int *)0x0;
  }
  else {
    local_248 = (int *)FUN_0027f95c(4);
    *local_248 = 1;
  }
  local_1bc = 1;
  if (local_16c != 1) {
    local_1bc = local_164;
  }
  local_1d4 = local_170 & 0x4fff | 0x42420000;
  local_1c8 = 0;
  local_1d0 = *local_144;
  local_1cc = 0;
  local_260 = 0;
  iVar2 = (**(code **)(*param_3 + 0x38))(param_3);
  if (iVar2 != 0) {
    (**(code **)(*param_3 + 0x50))();
  }
  local_240 = param_6[1];
  local_244 = *param_6;
  FUN_00359cec(&local_1d4,local_24c,&local_260,0x58,param_4,param_5,local_244,local_240);
  if (local_260 == 0) {
    (**(code **)(*param_2 + 0x50))(param_2);
    if (local_248 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_248);
        iVar2 = *local_248;
        bVar13 = (bool)hasExclusiveAccess(local_248);
      } while (!bVar13);
      *local_248 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        thunk_FUN_002defc4(&local_24c);
        FUN_0027f94c(local_248);
      }
    }
    if (local_15c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_15c);
        iVar2 = *local_15c;
        bVar13 = (bool)hasExclusiveAccess(local_15c);
      } while (!bVar13);
      *local_15c = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_170);
      }
    }
    iVar2 = 0;
    local_150 = 0;
    local_154 = 0;
    local_158 = 0;
    local_160 = 0;
    if (0 < local_16c) {
      puVar7 = (undefined4 *)(local_148 + -4);
      do {
        puVar7 = puVar7 + 1;
        *puVar7 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_16c);
    }
    local_15c = (int *)0x0;
    if (local_144 != auStack_140) {
      FUN_0027f94c();
      return;
    }
  }
  else {
    iVar2 = FUN_002de84c(local_260,0x38,local_24c);
    if (iVar2 == 0) {
      local_288 = 0;
    }
    else {
      if (*(int *)(iVar2 + 0x1c) != 4) {
        local_25c = 0x27;
        local_1ec = local_1e4;
        local_1ec = (int *)std::__cxx11::string::_M_create((uint *)&local_1ec,(uint)&local_25c);
        local_1e4[0] = local_25c;
        piVar1 = local_1ec;
        piVar10 = (int *)"!_seq || _seq->elem_size == sizeof(_Tp)";
        do {
          piVar9 = piVar1;
          iVar4 = piVar10[1];
          iVar6 = piVar10[2];
          iVar8 = piVar10[3];
          bVar13 = piVar10 != (int *)0x411074;
          *piVar9 = *piVar10;
          piVar9[1] = iVar4;
          piVar9[2] = iVar6;
          piVar9[3] = iVar8;
          piVar1 = piVar9 + 4;
          piVar10 = piVar10 + 4;
        } while (bVar13);
        piVar9[4] = 0x5f28666f;
        *(char *)((int)piVar9 + 0x16) = ')';
        *(undefined2 *)(piVar9 + 5) = 0x7054;
        local_1e8 = local_25c;
        *(char *)((int)local_1ec + local_25c) = '\0';
        local_f5 = 0;
        local_f8 = 0x6553;
        local_f6 = 0x71;
        local_258 = 0x76;
        local_fc = 3;
        local_204 = local_1fc;
        local_100 = &local_f8;
        local_204 = (int *)std::__cxx11::string::_M_create((uint *)&local_204,(uint)&local_258);
        local_1fc[0] = local_258;
        memcpy(local_204,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/include/opencv2/core/operations.hpp"
               ,0x76);
        local_200 = local_258;
        *(undefined1 *)((int)local_204 + local_258) = 0;
        FUN_002bfcc8(&local_94,0xffffff29,&local_1ec,&local_100,&local_204,0xe31);
        FUN_002c01e0(&local_94);
        FUN_002bfaa0(&local_94);
        if (local_204 != local_1fc) {
          operator_delete(local_204);
        }
        if (local_100 != &local_f8) {
          operator_delete(local_100);
        }
        if (local_1ec != local_1e4) {
          operator_delete(local_1ec);
        }
      }
      local_288 = *(int *)(iVar2 + 0x18);
    }
    (**(code **)(*param_2 + 0x44))(param_2,local_288,1,0,0xffffffff,1,0);
    FUN_002db5a8(iVar2,&local_1b8,0);
    iVar4 = 0;
    local_198 = 0;
    if (0 < local_288) {
      do {
        iVar6 = *param_2;
        iVar8 = *local_1ac;
        *(int *)(iVar8 + 0x48) = iVar4;
        (**(code **)(iVar6 + 0x44))(param_2,*(undefined4 *)(iVar8 + 0x18),1,0xc,iVar4,1,0);
        (**(code **)*param_2)(&local_94,param_2,iVar4);
        if ((local_94 & 0x4000) == 0) {
          local_254 = 0x11;
          local_234 = local_22c;
          local_234 = (int *)std::__cxx11::string::_M_create((uint *)&local_234,(uint)&local_254);
          local_234[3] = 0x2873756f;
          local_22c[0] = local_254;
          local_234[1] = 0x6e6f4373;
          *local_234 = 0x692e6963;
          local_234[2] = 0x756e6974;
          local_230 = local_254;
          *(char *)(local_234 + 4) = ')';
          *(char *)((int)local_234 + local_254) = '\0';
          builtin_strncpy(local_130,"findCont",8);
          local_128 = (undefined4 *)0x7372756f;
          local_124 = (int *)((uint)local_124 & 0xffffff00);
          local_134 = 0xc;
          local_250 = 0x66;
          local_21c = local_214;
          local_138 = local_130;
          local_21c = (int *)std::__cxx11::string::_M_create((uint *)&local_21c,(uint)&local_250);
          local_214[0] = local_250;
          memcpy(local_21c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/imgproc/src/contours.cpp"
                 ,0x66);
          local_218 = local_250;
          *(undefined1 *)((int)local_21c + local_250) = 0;
          FUN_002bfcc8(&local_100,0xffffff29,&local_234,&local_138,&local_21c,0x6c5);
          FUN_002c01e0(&local_100);
          FUN_002bfaa0(&local_100);
          if (local_21c != local_214) {
            operator_delete(local_21c);
          }
          if (local_138 != local_130) {
            operator_delete(local_138);
          }
          if (local_234 != local_22c) {
            operator_delete(local_234);
          }
        }
        local_23c = 0;
        local_238 = 0x3fffffff;
        FUN_002dbb88(iVar8,local_84,0,0x3fffffff);
        if (local_80 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_80);
            iVar6 = *local_80;
            bVar13 = (bool)hasExclusiveAccess(local_80);
          } while (!bVar13);
          *local_80 = iVar6 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar6 == 1) {
            FUN_0028289c(&local_94);
          }
        }
        iVar6 = 0;
        local_74 = 0;
        local_78 = 0;
        local_7c = 0;
        local_84 = 0;
        if (0 < local_90) {
          puVar7 = (undefined4 *)(local_6c + -4);
          do {
            puVar7 = puVar7 + 1;
            *puVar7 = 0;
            iVar6 = iVar6 + 1;
          } while (iVar6 < local_90);
        }
        local_80 = (int *)0x0;
        if (local_68 != auStack_64) {
          FUN_0027f94c();
        }
        iVar4 = iVar4 + 1;
        local_1ac = local_1ac + 1;
        if (local_1a4 <= local_1ac) {
          FUN_002db6e0(&local_1b8,1);
        }
        local_198 = local_198 + 1;
        if (*(int *)(local_1b4 + 0x18) * 2 <= local_198) {
          local_198 = 0;
        }
      } while (iVar4 != local_288);
    }
    iVar4 = (**(code **)(*param_3 + 0x38))(param_3);
    if (iVar4 != 0) {
      (**(code **)(*param_3 + 0x44))(param_3,1,local_288,0x1c,0xffffffff,1,0);
      (**(code **)*param_3)(&local_138,param_3,0xffffffff);
      if (local_124 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_124);
          iVar4 = *local_124;
          bVar13 = (bool)hasExclusiveAccess(local_124);
        } while (!bVar13);
        *local_124 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 == 1) {
          FUN_0028289c(&local_138);
        }
      }
      iVar4 = 0;
      local_118 = 0;
      local_11c = 0;
      local_120 = 0;
      if (0 < local_134) {
        puVar7 = (undefined4 *)(local_110 + -4);
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_134);
      }
      local_124 = (int *)0x0;
      if (local_10c != auStack_108) {
        FUN_0027f94c();
      }
      FUN_002db5a8(iVar2,&local_194,0);
      iVar2 = 0;
      local_174 = 0;
      local_1b8 = local_194;
      local_1b4 = iStack_190;
      uStack_1b0 = uStack_18c;
      local_1ac = piStack_188;
      local_1a8 = local_184;
      local_1a4 = piStack_180;
      uStack_1a0 = uStack_17c;
      uStack_19c = uStack_178;
      local_198 = 0;
      if (0 < local_288) {
        puVar7 = local_128;
        do {
          uVar3 = 0xffffffff;
          iVar4 = *local_1ac;
          if (*(int *)(iVar4 + 0xc) != 0) {
            uVar3 = *(undefined4 *)(*(int *)(iVar4 + 0xc) + 0x48);
          }
          uVar11 = 0xffffffff;
          if (*(int *)(iVar4 + 8) != 0) {
            uVar11 = *(undefined4 *)(*(int *)(iVar4 + 8) + 0x48);
          }
          if (*(int *)(iVar4 + 0x14) == 0) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = *(undefined4 *)(*(int *)(iVar4 + 0x14) + 0x48);
          }
          uVar12 = 0xffffffff;
          if (*(int *)(iVar4 + 0x10) != 0) {
            uVar12 = *(undefined4 *)(*(int *)(iVar4 + 0x10) + 0x48);
          }
          local_1ac = local_1ac + 1;
          *puVar7 = uVar3;
          iVar2 = iVar2 + 1;
          puVar7[1] = uVar11;
          puVar7[2] = uVar5;
          puVar7[3] = uVar12;
          if (local_1a4 <= local_1ac) {
            FUN_002db6e0(&local_1b8,1);
          }
          puVar7 = puVar7 + 4;
          local_198 = local_198 + 1;
          if (*(int *)(local_1b4 + 0x18) * 2 <= local_198) {
            local_198 = 0;
          }
        } while (iVar2 != local_288);
      }
    }
    if (local_248 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_248);
        iVar2 = *local_248;
        bVar13 = (bool)hasExclusiveAccess(local_248);
      } while (!bVar13);
      *local_248 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        thunk_FUN_002defc4(&local_24c);
        FUN_0027f94c(local_248);
      }
    }
    if (local_15c != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_15c);
        iVar2 = *local_15c;
        bVar13 = (bool)hasExclusiveAccess(local_15c);
      } while (!bVar13);
      *local_15c = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_170);
      }
    }
    iVar2 = 0;
    local_150 = 0;
    local_154 = 0;
    local_158 = 0;
    local_160 = 0;
    if (0 < local_16c) {
      puVar7 = (undefined4 *)(local_148 + -4);
      do {
        puVar7 = puVar7 + 1;
        *puVar7 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_16c);
    }
    local_15c = (int *)0x0;
    if (local_144 != auStack_140) {
      FUN_0027f94c();
    }
  }
  return;
}

