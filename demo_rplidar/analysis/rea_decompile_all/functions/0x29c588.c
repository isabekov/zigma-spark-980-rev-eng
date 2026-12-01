// rea decompile_all
// name: FUN_0029c588
// address: 0x29c588
// body: available
// range: 0x29c588-0x29c97b inclusive
// range: 0x29c994-0x29ca9d inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0029c6cc */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0029c588(undefined4 param_1,undefined4 param_2,undefined4 *******param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 ******ppppppuVar4;
  undefined4 ******ppppppuVar5;
  undefined4 *puVar6;
  size_t sVar7;
  undefined4 ******ppppppuVar8;
  undefined4 ******ppppppuVar9;
  int iVar10;
  bool bVar11;
  int local_e8;
  undefined4 *******local_e4;
  undefined4 *******local_e0;
  undefined4 *******local_dc [4];
  char *local_cc;
  void *local_c8;
  char local_c4 [16];
  int *local_b4;
  int local_b0;
  int local_ac [2];
  uint local_a4;
  int local_a0;
  undefined4 *******local_94;
  int local_90;
  undefined4 ******local_84;
  int *local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  int local_6c;
  int *local_68;
  int local_64 [16];
  
  uVar1 = (**(code **)(*param_4 + 0x20))(param_4,0xffffffff);
  iVar2 = (**(code **)(*param_4 + 0x34))(param_4);
  if ((iVar2 != 0) && (uVar1 != ((uint)*param_3 & 0xfff))) {
    if ((((uint)*param_3 & 0xfff) >> 3) + 1 != ((uVar1 & 0xfff) >> 3) + 1) {
      local_94 = (undefined4 *******)0x1e;
      local_e4 = local_dc;
      local_e4 = (undefined4 *******)
                 std::__cxx11::string::_M_create((uint *)&local_e4,(uint)&local_94);
      local_dc[0] = local_94;
      *local_e4 = (undefined4 ******)0x6e616863;
      local_e4[1] = (undefined4 ******)0x736c656e;
      local_e4[2] = (undefined4 ******)0x3d202928;
      local_e4[3] = (undefined4 ******)0x5643203d;
      local_e4[5] = (undefined4 ******)0x284e435f;
      local_e4[4] = (undefined4 ******)0x54414d5f;
      *(undefined2 *)(local_e4 + 7) = 0x2965;
      local_e4[6] = (undefined4 ******)0x70797464;
      local_e0 = local_94;
      *(char *)((int)local_e4 + (int)local_94) = '\0';
      builtin_strncpy(local_c4,"copyTo",7);
      local_e8 = 0x5f;
      local_c8 = (void *)0x6;
      local_cc = local_c4;
      local_b4 = local_ac;
      local_b4 = (int *)std::__cxx11::string::_M_create((uint *)&local_b4,(uint)&local_e8);
      local_ac[0] = local_e8;
      memcpy(local_b4,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/copy.cpp"
             ,0x5f);
      local_b0 = local_e8;
      *(undefined1 *)((int)local_b4 + local_e8) = 0;
      FUN_002bfcc8(&local_94,0xffffff29,&local_e4,&local_cc);
      FUN_002c01e0(&local_94);
      FUN_002bfaa0(&local_94);
      if (local_b4 != local_ac) {
        operator_delete(local_b4);
      }
      if (local_cc != local_c4) {
        operator_delete(local_cc);
      }
      if ((undefined4 ********)local_e4 != local_dc) {
        operator_delete(local_e4);
      }
    }
    FUN_0027e9d8(0,param_2,0,param_3,param_4,uVar1);
    return;
  }
  if (param_3[4] != (undefined4 ******)0x0) {
    ppppppuVar5 = param_3[1];
    if ((int)ppppppuVar5 < 3) {
      if ((int)param_3[2] * (int)param_3[3] != 0) {
        iVar2 = 0;
        (**(code **)(*param_4 + 0x44))(param_4,param_3[2],param_3[3],(uint)*param_3 & 0xfff);
        (**(code **)*param_4)(&local_94,param_4,0xffffffff);
        ppppppuVar5 = param_3[4];
        if (((ppppppuVar5 != local_84) && (ppppppuVar9 = param_3[2], 0 < (int)ppppppuVar9)) &&
           (ppppppuVar8 = param_3[3], 0 < (int)ppppppuVar8)) {
          if ((((uint)local_94 & 0x4000 & (uint)*param_3) == 0) ||
             (ppppppuVar4 = (undefined4 ******)
                            ((longlong)(int)ppppppuVar8 * (longlong)(int)ppppppuVar9),
             (int)((ulonglong)((longlong)(int)ppppppuVar8 * (longlong)(int)ppppppuVar9) >> 0x20) !=
             (int)ppppppuVar4 >> 0x1f)) {
            iVar2 = (int)ppppppuVar9 - 1;
            ppppppuVar4 = ppppppuVar8;
          }
          if ((int)param_3[1] < 1) {
            sVar7 = 0;
          }
          else {
            sVar7 = (int)param_3[0xb][(int)param_3[1] + 0x3fffffff] * (int)ppppppuVar4;
          }
          do {
            pvVar3 = memcpy(local_84,ppppppuVar5,sVar7);
            local_84 = (undefined4 ******)((int)pvVar3 + local_64[0]);
            bVar11 = iVar2 != 0;
            ppppppuVar5 = (undefined4 ******)((int)ppppppuVar5 + (int)param_3[0xc]);
            iVar2 = iVar2 + -1;
          } while (bVar11);
        }
        if (local_80 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_80);
            iVar2 = *local_80;
            bVar11 = (bool)hasExclusiveAccess(local_80);
          } while (!bVar11);
          *local_80 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            FUN_0028289c(&local_94);
          }
        }
        iVar2 = 0;
        local_74 = 0;
        local_78 = 0;
        local_7c = 0;
        local_84 = (undefined4 ******)0x0;
        if (0 < local_90) {
          puVar6 = (undefined4 *)(local_6c + -4);
          do {
            puVar6 = puVar6 + 1;
            *puVar6 = 0;
            iVar2 = iVar2 + 1;
          } while (iVar2 < local_90);
        }
        local_80 = (int *)0x0;
        if (local_68 == local_64) {
          return;
        }
        FUN_0027f94c();
        return;
      }
    }
    else {
      ppppppuVar9 = param_3[10];
      if ((int)ppppppuVar5 < 9) {
        iVar10 = 1;
        iVar2 = 0;
      }
      else {
        iVar10 = 1;
        iVar2 = 0;
        ppppppuVar8 = ppppppuVar9 + 0x1d;
        do {
          iVar2 = iVar2 + 8;
          HintPreloadData(ppppppuVar8);
          iVar10 = (int)ppppppuVar8[-0x16] *
                   (int)ppppppuVar8[-0x17] *
                   (int)ppppppuVar8[-0x18] *
                   (int)ppppppuVar8[-0x19] *
                   (int)ppppppuVar8[-0x1a] *
                   (int)ppppppuVar8[-0x1b] * (int)ppppppuVar8[-0x1c] * (int)ppppppuVar8[-0x1d] *
                   iVar10;
          ppppppuVar8 = ppppppuVar8 + 8;
        } while (iVar2 != ((int)ppppppuVar5 - 9U & 0xfffffff8) + 8);
      }
      ppppppuVar8 = ppppppuVar9 + iVar2;
      do {
        iVar2 = iVar2 + 1;
        iVar10 = (int)*ppppppuVar8 * iVar10;
        ppppppuVar8 = ppppppuVar8 + 1;
      } while (iVar2 < (int)ppppppuVar5);
      if (iVar10 != 0) {
        (**(code **)(*param_4 + 0x48))(param_4,ppppppuVar5,ppppppuVar9,(uint)*param_3 & 0xfff);
        (**(code **)*param_4)(&local_94,param_4,0xffffffff);
        if (param_3[4] == local_84) {
          if (local_80 != (int *)0x0) {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(local_80);
              iVar2 = *local_80;
              bVar11 = (bool)hasExclusiveAccess(local_80);
            } while (!bVar11);
            *local_80 = iVar2 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar2 == 1) {
              FUN_0028289c(&local_94);
            }
          }
          iVar2 = 0;
          local_74 = 0;
          local_78 = 0;
          local_7c = 0;
          local_84 = (undefined4 ******)0x0;
          if (0 < local_90) {
            puVar6 = (undefined4 *)(local_6c + -4);
            do {
              puVar6 = puVar6 + 1;
              *puVar6 = 0;
              iVar2 = iVar2 + 1;
            } while (iVar2 < local_90);
          }
          local_80 = (int *)0x0;
          if (local_68 == local_64) {
            return;
          }
          FUN_0027f94c();
          return;
        }
        ppppppuVar5 = param_3[1];
        if ((int)ppppppuVar5 < 3) {
          iVar10 = (int)param_3[3] * (int)param_3[2];
        }
        else {
          if ((int)ppppppuVar5 < 9) {
            iVar2 = 0;
            iVar10 = 1;
          }
          else {
            iVar2 = 0;
            iVar10 = 1;
            ppppppuVar9 = param_3[10] + 0x1d;
            do {
              iVar2 = iVar2 + 8;
              HintPreloadData(ppppppuVar9);
              iVar10 = (int)ppppppuVar9[-0x16] *
                       (int)ppppppuVar9[-0x17] *
                       (int)ppppppuVar9[-0x18] *
                       (int)ppppppuVar9[-0x19] *
                       (int)ppppppuVar9[-0x1a] *
                       (int)ppppppuVar9[-0x1b] * (int)ppppppuVar9[-0x1c] * (int)ppppppuVar9[-0x1d] *
                       iVar10;
              ppppppuVar9 = ppppppuVar9 + 8;
            } while (iVar2 != ((int)ppppppuVar5 - 9U & 0xfffffff8) + 8);
          }
          ppppppuVar9 = param_3[10] + iVar2;
          do {
            iVar2 = iVar2 + 1;
            iVar10 = (int)*ppppppuVar9 * iVar10;
            ppppppuVar9 = ppppppuVar9 + 1;
          } while (iVar2 < (int)ppppppuVar5);
        }
        if (iVar10 != 0) {
          local_e4 = param_3;
          local_e0 = &local_94;
          FUN_0028abf0(&local_b4,&local_e4,&local_cc,2);
          uVar1 = 0;
          if ((int)param_3[1] < 1) {
            sVar7 = 0;
          }
          else {
            sVar7 = (int)param_3[0xb][(int)param_3[1] + 0x3fffffff] * local_a0;
          }
          for (; uVar1 < local_a4; uVar1 = uVar1 + 1) {
            memcpy(local_c8,local_cc,sVar7);
            FUN_00282c00(&local_b4);
          }
        }
        if (local_80 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_80);
            iVar2 = *local_80;
            bVar11 = (bool)hasExclusiveAccess(local_80);
          } while (!bVar11);
          *local_80 = iVar2 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar2 == 1) {
            FUN_0028289c(&local_94);
          }
        }
        iVar2 = 0;
        local_74 = 0;
        local_78 = 0;
        local_7c = 0;
        local_84 = (undefined4 ******)0x0;
        if (0 < local_90) {
          puVar6 = (undefined4 *)(local_6c + -4);
          do {
            puVar6 = puVar6 + 1;
            *puVar6 = 0;
            iVar2 = iVar2 + 1;
          } while (iVar2 < local_90);
        }
        local_80 = (int *)0x0;
        if (local_68 == local_64) {
          return;
        }
        FUN_0027f94c();
        return;
      }
    }
  }
  (**(code **)(*param_4 + 0x4c))(param_4);
  return;
}

