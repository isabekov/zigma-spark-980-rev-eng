// rea decompile_all
// name: FUN_0029e3e0
// address: 0x29e3e0
// body: available
// range: 0x29e3e0-0x29ecbf inclusive
// range: 0x29ecea-0x29ecf5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0029e3e0(uint *param_1,uint *param_2,int param_3)

{
  void *pvVar1;
  uint *__src;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int *piVar11;
  bool bVar12;
  int local_2d4;
  int local_2d0;
  int local_2bc;
  int local_2b8;
  int local_2b4;
  int local_2b0;
  int local_2ac;
  int local_2a8;
  int *local_2a4;
  int local_2a0;
  int local_29c [4];
  int *local_28c;
  int local_288;
  int local_284 [4];
  int *local_274;
  int local_270;
  int local_26c [4];
  int *local_25c;
  int local_258;
  int local_254 [4];
  int *local_244;
  int local_240;
  int local_23c [4];
  int *local_22c;
  int local_228;
  int local_224 [4];
  uint local_214;
  int local_210;
  undefined4 local_204;
  int *local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  int *local_1ec;
  undefined1 *local_1e8;
  undefined1 auStack_1e4 [8];
  uint local_1dc;
  int local_1d8;
  undefined4 local_1cc;
  int *local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  int *local_1b4;
  undefined1 *local_1b0;
  undefined1 auStack_1ac [8];
  char *local_1a4;
  int local_1a0;
  char local_19c [12];
  int *local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  int local_17c;
  undefined1 *local_178;
  undefined1 auStack_174 [8];
  undefined4 *local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined2 local_160;
  undefined1 local_15e;
  uint *local_100;
  uint local_fc;
  uint local_f8;
  undefined2 local_f4;
  undefined1 local_f2;
  int *local_94;
  uint *local_90;
  int local_8c;
  undefined2 local_88;
  undefined1 local_86;
  
  if (((param_1 != (uint *)0x0) && (param_2 != (uint *)0x0 && (*param_1 & 0xffff0000) == 0x42440000)
      ) && ((*param_2 & 0xffff0000) == 0x42440000)) {
    if (param_3 != 0) {
      builtin_strncpy(local_19c,"maskarr == 0",0xc);
      local_1a0 = 0xc;
      local_190 = (int *)((uint)local_190 & 0xffffff00);
      local_1dc = 0x5f;
      local_164 = 0x6f437663;
      local_160 = 0x7970;
      local_168 = 6;
      local_15e = 0;
      local_1a4 = local_19c;
      local_16c = &local_164;
      local_100 = &local_f8;
      local_100 = (uint *)std::__cxx11::string::_M_create((uint *)&local_100,(uint)&local_1dc);
      local_f8 = local_1dc;
      memcpy(local_100,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/copy.cpp"
             ,0x5f);
      local_fc = local_1dc;
      *(undefined1 *)((int)local_100 + local_1dc) = 0;
      FUN_002bfcc8(&local_94,0xffffff29,&local_1a4,&local_16c,&local_100,0x20a);
      FUN_002c01e0(&local_94);
      FUN_002bfaa0(&local_94);
      if (local_100 != &local_f8) {
        operator_delete(local_100);
      }
      if (local_16c != &local_164) {
        operator_delete(local_16c);
      }
      if (local_1a4 != local_19c) {
        operator_delete(local_1a4);
      }
    }
    param_2[1] = param_1[1];
    memcpy(param_2 + 9,param_1 + 9,param_1[1] << 2);
    uVar8 = param_1[8];
    param_2[7] = param_1[7];
    param_2[8] = uVar8;
    FUN_002dc26c(param_2[4]);
    uVar8 = param_2[6];
    pvVar1 = (void *)param_2[5];
    if ((int)(uVar8 * 3) <= *(int *)(param_1[4] + 0x3c)) {
      thunk_FUN_0027f94c();
      uVar8 = param_1[6];
      param_2[5] = 0;
      param_2[6] = uVar8;
      pvVar1 = (void *)thunk_FUN_0027f95c(uVar8 << 2);
      uVar8 = param_2[6];
      param_2[5] = (uint)pvVar1;
    }
    memset(pvVar1,0,uVar8 << 2);
    __src = (uint *)FUN_002d49a4(param_1,&local_94);
    if (__src == (uint *)0x0) {
      return;
    }
    do {
      uVar8 = param_2[4];
      local_100 = *(uint **)(uVar8 + 0x38);
      if (local_100 == (uint *)0x0) {
        FUN_002dddb0(uVar8,0,&local_100);
        uVar8 = param_2[4];
      }
      else {
        uVar10 = *local_100;
        iVar2 = *(int *)(uVar8 + 0x3c);
        *(uint *)(uVar8 + 0x38) = local_100[1];
        *local_100 = uVar10 & 0x3ffffff;
        *(int *)(uVar8 + 0x3c) = iVar2 + 1;
      }
      uVar9 = param_2[6];
      uVar10 = *__src;
      pvVar1 = memcpy(local_100,__src,*(size_t *)(uVar8 + 0x1c));
      uVar8 = param_2[5];
      uVar10 = uVar9 - 1 & uVar10;
      *(undefined4 *)((int)pvVar1 + 4) = *(undefined4 *)(uVar8 + uVar10 * 4);
      *(void **)(uVar8 + uVar10 * 4) = pvVar1;
      __src = (uint *)local_90[1];
      if (__src == (uint *)0x0) {
        local_8c = local_8c + 1;
        if (local_94[6] <= local_8c) {
          return;
        }
        piVar6 = (int *)(local_94[5] + local_8c * 4);
        __src = *(uint **)(local_94[5] + local_8c * 4);
        while (__src == (uint *)0x0) {
          local_8c = local_8c + 1;
          if (local_94[6] == local_8c) {
            return;
          }
          piVar6 = piVar6 + 1;
          __src = (uint *)*piVar6;
        }
      }
      local_90 = __src;
    } while( true );
  }
  FUN_0028e1d0(&local_214,param_1,0,1,1);
  FUN_0028e1d0(&local_1dc,param_2,0,1,1);
  if (((local_1dc & 7) == (local_214 & 7)) && (iVar2 = local_1ec[-1], iVar2 == local_1b4[-1])) {
    if (iVar2 == 2) {
      if ((*local_1ec != *local_1b4) || (local_1ec[1] != local_1b4[1])) goto LAB_0029e458;
    }
    else if (0 < iVar2) {
      if (*local_1b4 == *local_1ec) {
        iVar3 = 0;
        piVar6 = local_1ec;
        piVar5 = local_1b4;
        do {
          iVar3 = iVar3 + 1;
          if (iVar2 == iVar3) goto LAB_0029e588;
          piVar6 = piVar6 + 1;
          piVar5 = piVar5 + 1;
        } while (*piVar6 == *piVar5);
      }
      goto LAB_0029e458;
    }
  }
  else {
LAB_0029e458:
    local_2bc = 0x32;
    local_2a4 = local_29c;
    local_2a4 = (int *)std::__cxx11::string::_M_create((uint *)&local_2a4,(uint)&local_2bc);
    local_29c[0] = local_2bc;
    piVar6 = local_2a4;
    piVar5 = (int *)"src.depth() == dst.depth() && src.size == dst.size";
    do {
      piVar11 = piVar6 + 4;
      iVar2 = piVar5[1];
      iVar3 = piVar5[2];
      iVar7 = piVar5[3];
      bVar12 = piVar5 != (int *)0x3f0e2c;
      *piVar6 = *piVar5;
      piVar6[1] = iVar2;
      piVar6[2] = iVar3;
      piVar6[3] = iVar7;
      piVar6 = piVar11;
      piVar5 = piVar5 + 4;
    } while (bVar12);
    *(undefined2 *)piVar11 = 0x657a;
    local_2a0 = local_2bc;
    *(char *)((int)local_2a4 + local_2bc) = '\0';
    local_8c = 0x6f437663;
    local_88 = 0x7970;
    local_86 = 0;
    local_2b8 = 0x5f;
    local_90 = (uint *)0x6;
    local_28c = local_284;
    local_94 = &local_8c;
    local_28c = (int *)std::__cxx11::string::_M_create((uint *)&local_28c,(uint)&local_2b8);
    local_284[0] = local_2b8;
    memcpy(local_28c,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/copy.cpp"
           ,0x5f);
    local_288 = local_2b8;
    *(undefined1 *)((int)local_28c + local_2b8) = 0;
    FUN_002bfcc8(&local_16c,0xffffff29,&local_2a4,&local_94,&local_28c,0x22c);
    FUN_002c01e0(&local_16c);
    FUN_002bfaa0(&local_16c);
    if (local_28c != local_284) {
      operator_delete(local_28c);
    }
    if (local_94 != &local_8c) {
      operator_delete(local_94);
    }
    if (local_2a4 != local_29c) {
      operator_delete(local_2a4);
    }
  }
LAB_0029e588:
  if (((param_1 == (uint *)0x0) || (*param_1 != 0x70)) || (param_1[0x11] == 0)) {
    if (((param_2 == (uint *)0x0) || (*param_2 != 0x70)) || (param_2[0x11] == 0)) goto LAB_0029e59c;
    local_2d4 = 0;
LAB_0029ec20:
    local_2d0 = FUN_002d97e8(param_2);
  }
  else {
    local_2d4 = FUN_002d97e8(param_1);
    if (param_2 == (uint *)0x0) {
      local_2d0 = 0;
    }
    else if (*param_2 == 0x70) {
      if (param_2[0x11] != 0) goto LAB_0029ec20;
      local_2d0 = 0;
    }
    else {
      local_2d0 = 0;
    }
  }
  if (local_2d0 != 0 || local_2d4 != 0) {
    if (((local_2d4 == 0) && ((local_214 & 0xfff) >> 3 != 0)) ||
       ((local_2d0 == 0 && ((local_1dc & 0xfff) >> 3 != 0)))) {
      local_2b4 = 0x48;
      local_274 = local_26c;
      local_274 = (int *)std::__cxx11::string::_M_create((uint *)&local_274,(uint)&local_2b4);
      local_26c[0] = local_2b4;
      memcpy(local_274,"(coi1 != 0 || src.channels() == 1) && (coi2 != 0 || dst.channels() == 1)",
             0x48);
      local_270 = local_2b4;
      *(undefined1 *)((int)local_274 + local_2b4) = 0;
      local_8c = 0x6f437663;
      local_88 = 0x7970;
      local_86 = 0;
      local_2b0 = 0x5f;
      local_90 = (uint *)0x6;
      local_25c = local_254;
      local_94 = &local_8c;
      local_25c = (int *)std::__cxx11::string::_M_create((uint *)&local_25c,(uint)&local_2b0);
      local_254[0] = local_2b0;
      memcpy(local_25c,
             "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/copy.cpp"
             ,0x5f);
      local_258 = local_2b0;
      *(undefined1 *)((int)local_25c + local_2b0) = 0;
      FUN_002bfcc8(&local_100,0xffffff29,&local_274,&local_94,&local_25c,0x237);
      FUN_002c01e0(&local_100);
      FUN_002bfaa0(&local_100);
      if (local_25c != local_254) {
        operator_delete(local_25c);
      }
      if (local_94 != &local_8c) {
        operator_delete(local_94);
      }
      if (local_274 != local_26c) {
        operator_delete(local_274);
      }
    }
    local_94 = (int *)(local_2d4 - 1U & ~((int)(local_2d4 - 1U) >> 0x1f));
    local_90 = (uint *)(local_2d0 - 1U & ~((int)(local_2d0 - 1U) >> 0x1f));
    FUN_0027d920(&local_214,1,&local_1dc,1,&local_94,1);
    if (local_1c8 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_1c8);
        iVar2 = *local_1c8;
        bVar12 = (bool)hasExclusiveAccess(local_1c8);
      } while (!bVar12);
      *local_1c8 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_1dc);
      }
    }
    iVar2 = 0;
    local_1bc = 0;
    local_1c0 = 0;
    local_1c4 = 0;
    local_1cc = 0;
    if (0 < local_1d8) {
      local_1b4 = local_1b4 + -1;
      do {
        local_1b4 = local_1b4 + 1;
        *local_1b4 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_1d8);
    }
    local_1c8 = (int *)0x0;
    if (local_1b0 != auStack_1ac) {
      FUN_0027f94c();
    }
    if (local_200 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_200);
        iVar2 = *local_200;
        bVar12 = (bool)hasExclusiveAccess(local_200);
      } while (!bVar12);
      *local_200 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_214);
      }
    }
    iVar2 = 0;
    local_1f4 = 0;
    local_1f8 = 0;
    local_1fc = 0;
    local_204 = 0;
    if (0 < local_210) {
      local_1ec = local_1ec + -1;
      do {
        local_1ec = local_1ec + 1;
        *local_1ec = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_210);
    }
    local_200 = (int *)0x0;
    if (local_1e8 == auStack_1e4) {
      return;
    }
    FUN_0027f94c();
    return;
  }
LAB_0029e59c:
  if (((local_1dc & 0xfff) >> 3) + 1 != ((local_214 & 0xfff) >> 3) + 1) {
    local_2ac = 0x20;
    local_244 = local_23c;
    local_244 = (int *)std::__cxx11::string::_M_create((uint *)&local_244,(uint)&local_2ac);
    local_23c[0] = local_2ac;
    *local_244 = 0x2e637273;
    local_244[1] = 0x6e616863;
    local_244[3] = 0x3d202928;
    local_244[2] = 0x736c656e;
    local_244[5] = 0x68632e74;
    local_244[4] = 0x7364203d;
    local_244[6] = 0x656e6e61;
    local_244[7] = 0x2928736c;
    local_240 = local_2ac;
    *(char *)((int)local_244 + local_2ac) = '\0';
    local_f8 = 0x6f437663;
    local_f4 = 0x7970;
    local_f2 = 0;
    local_2a8 = 0x5f;
    local_fc = 6;
    local_100 = &local_f8;
    local_22c = local_224;
    local_22c = (int *)std::__cxx11::string::_M_create((uint *)&local_22c,(uint)&local_2a8);
    local_224[0] = local_2a8;
    memcpy(local_22c,
           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/copy.cpp"
           ,0x5f);
    local_228 = local_2a8;
    *(undefined1 *)((int)local_22c + local_2a8) = 0;
    FUN_002bfcc8(&local_94,0xffffff29,&local_244,&local_100,&local_22c,0x23e);
    FUN_002c01e0(&local_94);
    FUN_002bfaa0(&local_94);
    if (local_22c != local_224) {
      operator_delete(local_22c);
    }
    if (local_100 != &local_f8) {
      operator_delete(local_100);
    }
    if (local_244 != local_23c) {
      operator_delete(local_244);
    }
  }
  if (param_3 == 0) {
    FUN_002829f4(&local_94,&local_1dc);
    FUN_0029c588(&local_214,&local_94);
  }
  else {
    FUN_002829f4(&local_100,&local_1dc);
    FUN_0028e1d0(&local_1a4,param_3,0,1,0);
    FUN_0028297c(&local_94,&local_1a4);
    FUN_0029cad4(&local_214,&local_100,&local_94);
    if (local_190 != (int *)0x0) {
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(local_190);
        iVar2 = *local_190;
        bVar12 = (bool)hasExclusiveAccess(local_190);
      } while (!bVar12);
      *local_190 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 1) {
        FUN_0028289c(&local_1a4);
      }
    }
    iVar2 = 0;
    local_184 = 0;
    local_188 = 0;
    local_18c = 0;
    local_19c[8] = '\0';
    local_19c[9] = '\0';
    local_19c[10] = '\0';
    local_19c[0xb] = '\0';
    if (0 < local_1a0) {
      puVar4 = (undefined4 *)(local_17c + -4);
      do {
        puVar4 = puVar4 + 1;
        *puVar4 = 0;
        iVar2 = iVar2 + 1;
      } while (iVar2 < local_1a0);
    }
    local_190 = (int *)0x0;
    if (local_178 != auStack_174) {
      FUN_0027f94c();
    }
  }
  if (local_1c8 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_1c8);
      iVar2 = *local_1c8;
      bVar12 = (bool)hasExclusiveAccess(local_1c8);
    } while (!bVar12);
    *local_1c8 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_1dc);
    }
  }
  iVar2 = 0;
  local_1bc = 0;
  local_1c0 = 0;
  local_1c4 = 0;
  local_1cc = 0;
  if (0 < local_1d8) {
    local_1b4 = local_1b4 + -1;
    do {
      local_1b4 = local_1b4 + 1;
      *local_1b4 = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_1d8);
  }
  local_1c8 = (int *)0x0;
  if (local_1b0 != auStack_1ac) {
    FUN_0027f94c();
  }
  if (local_200 != (int *)0x0) {
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(local_200);
      iVar2 = *local_200;
      bVar12 = (bool)hasExclusiveAccess(local_200);
    } while (!bVar12);
    *local_200 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 1) {
      FUN_0028289c(&local_214);
    }
  }
  iVar2 = 0;
  local_1f4 = 0;
  local_1f8 = 0;
  local_1fc = 0;
  local_204 = 0;
  if (0 < local_210) {
    local_1ec = local_1ec + -1;
    do {
      local_1ec = local_1ec + 1;
      *local_1ec = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < local_210);
  }
  local_200 = (int *)0x0;
  if (local_1e8 != auStack_1e4) {
    FUN_0027f94c();
  }
  return;
}

