// rea decompile_all
// name: FUN_002c7e8c
// address: 0x2c7e8c
// body: available
// range: 0x2c7e8c-0x2c8411 inclusive
// range: 0x2c8498-0x2c849b inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x2c8498 to 0x19b30 <EXTERNAL>::__cxa_throw_bad_array_new_length (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002c7e8c(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *local_2208;
  undefined4 *local_2204;
  uint local_2200;
  int iStack_21c0;
  char **local_21bc;
  char *local_21b8;
  char *local_21b4 [4];
  char *local_21a4;
  undefined4 local_21a0;
  char local_219c [16];
  int *local_218c;
  int local_2188;
  int local_2184 [4];
  undefined1 auStack_2174 [4];
  int local_2170;
  undefined4 local_2164;
  int *local_2160;
  undefined4 local_215c;
  undefined4 local_2158;
  undefined4 local_2154;
  int local_214c;
  undefined1 *local_2148;
  undefined1 auStack_2144 [8];
  uint local_213c;
  int local_2138;
  int local_2134;
  int local_2130;
  undefined4 local_212c;
  int *local_2128;
  undefined4 local_2124;
  undefined4 local_2120;
  undefined4 local_211c;
  int local_2114;
  undefined1 *local_2110;
  undefined1 auStack_210c [8];
  undefined1 auStack_2104 [108];
  undefined4 *puStack_2098;
  uint local_2094;
  undefined4 local_2090 [1036];
  int *piStack_1060;
  uint uStack_105c;
  int local_1058 [1037];
  
  (**(code **)*param_1)(auStack_2174,param_1,0xffffffff);
  iVar4 = (**(code **)(*param_2 + 0x14))(param_2);
  if ((iVar4 == 0x40000) || (iVar4 = (**(code **)(*param_2 + 0x14))(param_2), iVar4 == 0x50000)) {
    local_2200 = (**(code **)(*param_2 + 0x1c))(param_2,0xffffffff);
    if (local_2200 == 0) {
      if (local_2160 != (int *)0x0) {
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(local_2160);
          iVar4 = *local_2160;
          bVar2 = (bool)hasExclusiveAccess(local_2160);
        } while (!bVar2);
        *local_2160 = iVar4 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar4 == 1) {
          FUN_0028289c(auStack_2174);
        }
      }
      local_2154 = 0;
      local_2158 = 0;
      local_215c = 0;
      local_2164 = 0;
      if (0 < local_2170) {
        puVar7 = (undefined4 *)(local_214c + -4);
        iVar4 = 0;
        do {
          puVar7 = puVar7 + 1;
          *puVar7 = 0;
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_2170);
      }
      local_2160 = (int *)0x0;
      if (local_2148 == auStack_2144) {
        return;
      }
      FUN_0027f94c();
      return;
    }
    puStack_2098 = local_2090;
    if (0x408 < local_2200) {
      local_2094 = local_2200;
      if (0x1ffffffe < local_2200) {
                    /* WARNING: Subroutine does not return */
        __cxa_throw_bad_array_new_length();
      }
      puStack_2098 = operator_new__(local_2200 << 2);
      piStack_1060 = local_1058;
      uStack_105c = local_2200;
      piStack_1060 = operator_new__(local_2200 << 2);
      bVar2 = true;
      goto LAB_002c7f14;
    }
    bVar2 = true;
  }
  else {
    local_2200 = 1;
    bVar2 = false;
  }
  puStack_2098 = local_2090;
  local_2094 = 0x408;
  piStack_1060 = local_1058;
  uStack_105c = 0x408;
LAB_002c7f14:
  piVar3 = piStack_1060;
  puVar7 = puStack_2098;
  if (0 < (int)local_2200) {
    uVar8 = 0;
    local_2204 = puStack_2098;
    local_2208 = piStack_1060;
    do {
      uVar5 = uVar8;
      if (!bVar2) {
        uVar5 = 0xffffffff;
      }
      (**(code **)*param_2)(&local_213c,param_2,uVar5);
      if (local_2138 < 3) {
        iVar10 = local_2134 * local_2130;
      }
      else {
        if (local_2138 < 9) {
          iVar10 = 1;
          iVar4 = 0;
        }
        else {
          iVar10 = 1;
          iVar4 = 0;
          iVar9 = local_2114 + 0x74;
          do {
            iVar4 = iVar4 + 8;
            HintPreloadData(iVar9);
            iVar10 = *(int *)(iVar9 + -0x58) *
                     *(int *)(iVar9 + -0x5c) *
                     *(int *)(iVar9 + -0x60) *
                     *(int *)(iVar9 + -100) *
                     *(int *)(iVar9 + -0x68) *
                     *(int *)(iVar9 + -0x6c) * *(int *)(iVar9 + -0x70) * *(int *)(iVar9 + -0x74) *
                     iVar10;
            iVar9 = iVar9 + 0x20;
          } while ((local_2138 - 9U & 0xfffffff8) + 8 != iVar4);
        }
        piVar11 = (int *)(local_2114 + iVar4 * 4);
        do {
          iVar4 = iVar4 + 1;
          iVar10 = *piVar11 * iVar10;
          piVar11 = piVar11 + 1;
        } while (iVar4 < local_2138);
      }
      if (iVar10 == 0) {
        *local_2204 = 0;
        *local_2208 = 0;
        if (local_2128 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_2128);
            iVar4 = *local_2128;
            bVar1 = (bool)hasExclusiveAccess(local_2128);
          } while (!bVar1);
          *local_2128 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 1) {
            FUN_0028289c(&local_213c);
          }
        }
        iVar4 = 0;
        local_211c = 0;
        local_2120 = 0;
        local_2124 = 0;
        local_212c = 0;
        if (0 < local_2138) {
          puVar6 = (undefined4 *)(local_2114 + -4);
          do {
            puVar6 = puVar6 + 1;
            *puVar6 = 0;
            iVar4 = iVar4 + 1;
          } while (iVar4 < local_2138);
        }
        local_2128 = (int *)0x0;
        if (local_2110 != auStack_210c) {
          FUN_0027f94c();
        }
      }
      else {
        iVar4 = FUN_002828bc(&local_213c,2,4,1);
        if (iVar4 < 0) {
          local_21bc = local_21b4;
          local_21a4 = (char *)0x1d;
          local_21bc = (char **)std::__cxx11::string::_M_create
                                          ((uint *)&local_21bc,(uint)&local_21a4);
          local_21bc[3] = (char *)0x2c322872;
          local_21b4[0] = local_21a4;
          *local_21bc = (char *)0x68632e70;
          local_21bc[1] = (char *)0x566b6365;
          local_21bc[2] = (char *)0x6f746365;
          local_21bc[5] = (char *)0x29533233;
          local_21bc[6] = (char *)0x203d3e20;
          local_21bc[4] = (char *)0x5f564320;
          *(char *)(local_21bc + 7) = '0';
          local_218c = local_2184;
          local_21b8 = local_21a4;
          *(char *)((int)local_21bc + (int)local_21a4) = '\0';
          builtin_strncpy(local_219c,"polylines",10);
          local_21a0 = 9;
          iStack_21c0 = 0x62;
          local_21a4 = local_219c;
          local_218c = (int *)std::__cxx11::string::_M_create
                                        ((uint *)&local_218c,(uint)&iStack_21c0);
          local_2184[0] = iStack_21c0;
          memcpy(local_218c,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/drawing.cpp"
                 ,0x62);
          local_2188 = iStack_21c0;
          *(undefined1 *)((int)local_218c + iStack_21c0) = 0;
          FUN_002bfcc8(auStack_2104,0xffffff29,&local_21bc,&local_21a4,&local_218c,0x8f2);
          FUN_002c01e0(auStack_2104);
          FUN_002bfaa0(auStack_2104);
          if (local_218c != local_2184) {
            operator_delete(local_218c);
          }
          if (local_21a4 != local_219c) {
            operator_delete(local_21a4);
          }
          if (local_21bc != local_21b4) {
            operator_delete(local_21bc);
          }
        }
        *local_2204 = local_212c;
        *local_2208 = (int)(((local_213c & 0xfff) >> 3) * local_2130 * local_2134 +
                           local_2130 * local_2134) / 2;
        if (local_2128 != (int *)0x0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(local_2128);
            iVar4 = *local_2128;
            bVar1 = (bool)hasExclusiveAccess(local_2128);
          } while (!bVar1);
          *local_2128 = iVar4 + -1;
          DataMemoryBarrier(0x1b);
          if (iVar4 == 1) {
            FUN_0028289c(&local_213c);
          }
        }
        iVar4 = 0;
        local_211c = 0;
        local_2120 = 0;
        local_2124 = 0;
        local_212c = 0;
        if (0 < local_2138) {
          puVar6 = (undefined4 *)(local_2114 + -4);
          do {
            puVar6 = puVar6 + 1;
            *puVar6 = 0;
            iVar4 = iVar4 + 1;
          } while (iVar4 < local_2138);
        }
        local_2128 = (int *)0x0;
        if (local_2110 != auStack_210c) {
          FUN_0027f94c();
        }
      }
      uVar8 = uVar8 + 1;
      local_2204 = local_2204 + 1;
      local_2208 = local_2208 + 1;
    } while (uVar8 != local_2200);
  }
  FUN_002c7418(auStack_2174,puVar7,piVar3,local_2200,param_3,param_4,param_5,param_6,param_7);
  if (piStack_1060 != local_1058 && piStack_1060 != (int *)0x0) {
    operator_delete__(piStack_1060);
  }
  if (puStack_2098 != (undefined4 *)0x0 && puStack_2098 != local_2090) {
    operator_delete__(puStack_2098);
  }
  if (local_2160 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_2160);
      iVar4 = *local_2160;
      bVar2 = (bool)hasExclusiveAccess(local_2160);
    } while (!bVar2);
    *local_2160 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 1) {
      FUN_0028289c(auStack_2174);
    }
  }
  iVar4 = 0;
  local_2154 = 0;
  local_2158 = 0;
  local_215c = 0;
  local_2164 = 0;
  if (0 < local_2170) {
    puVar7 = (undefined4 *)(local_214c + -4);
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_2170);
  }
  local_2160 = (int *)0x0;
  if (local_2148 != auStack_2144) {
    FUN_0027f94c();
  }
  return;
}

