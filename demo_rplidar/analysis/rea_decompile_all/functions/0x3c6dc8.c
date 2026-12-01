// rea decompile_all
// name: FUN_003c6dc8
// address: 0x3c6dc8
// body: available
// range: 0x3c6dc8-0x3c7209 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c6dc8(undefined4 *param_1,undefined4 *param_2,uint param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  stat *psVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  bool bVar10;
  bool bVar11;
  uint local_140;
  uint local_13c;
  undefined1 auStack_138 [4];
  int local_134;
  undefined4 local_130;
  int local_12c;
  undefined1 auStack_128 [40];
  undefined4 local_100;
  int local_fc;
  stat local_d8;
  stat local_80;
  
  uVar8 = (param_3 & 0xff) >> 7;
  uVar9 = (param_3 & 0x3f) >> 5;
  if ((uVar8 == 0 && uVar9 == 0) && -1 < (int)(param_3 << 0x1b)) {
    iVar1 = __xstat(3,(char *)*param_1,&local_d8);
  }
  else {
    iVar1 = __lxstat(3,(char *)*param_1,&local_d8);
  }
  if (iVar1 != 0) {
    piVar2 = __errno_location();
    iVar7 = *piVar2;
    iVar1 = std::_V2::generic_category();
    param_4[1] = iVar1;
    *param_4 = iVar7;
    return;
  }
  if (uVar8 == 0 && uVar9 == 0) {
    iVar1 = __xstat(3,(char *)*param_2,&local_80);
    if (iVar1 == 0) goto LAB_003c6ee2;
LAB_003c6e56:
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    if (iVar1 != 2 && iVar1 != 0x14) {
      iVar7 = std::_V2::generic_category();
      param_4[1] = iVar7;
      *param_4 = iVar1;
      return;
    }
    local_d8.st_mode = local_d8.st_mode & 0xf000;
    if (local_d8.st_mode == 0x8000) {
      iVar1 = 1;
      uVar9 = 0xffffffff;
LAB_003c7040:
      local_140 = 0xff;
      goto LAB_003c6f3c;
    }
    uVar9 = 0xffffffff;
LAB_003c6e7a:
    if (local_d8.st_mode == 0x4000) {
      uVar6 = 1;
      iVar1 = 2;
LAB_003c6fdc:
      if (uVar9 == 0xffffffff) goto LAB_003c7040;
    }
    else {
      if (local_d8.st_mode == 0x2000) {
        uVar6 = 4;
        iVar1 = 5;
      }
      else if (local_d8.st_mode == 0x6000) {
        uVar6 = 3;
        iVar1 = 4;
      }
      else if (local_d8.st_mode == 0x1000) {
        uVar6 = 5;
        iVar1 = 6;
      }
      else {
        if (local_d8.st_mode == 0xa000) {
          uVar6 = 2;
          iVar1 = 3;
          if (uVar9 == 0) {
            iVar1 = 3;
            local_140 = 0;
            goto LAB_003c6f3c;
          }
          goto LAB_003c6fdc;
        }
        if (local_d8.st_mode == 0xc000) {
          uVar6 = 6;
          iVar1 = 7;
        }
        else {
          uVar6 = 7;
          iVar1 = 8;
        }
      }
      if ((uVar9 == 0) || (uVar9 == 0xffffffff)) goto LAB_003c6ebc;
    }
    local_140 = uVar9 & 0xff;
    local_13c = local_140 + 1 & 0xff;
    uVar5 = local_140 - 1;
    bVar11 = 1 < uVar5;
    bVar10 = uVar5 == 2;
    if (2 < uVar5) {
      bVar11 = local_13c != 0;
      bVar10 = local_13c == 1;
    }
    if (bVar11 && !bVar10) {
      if (2 < uVar6) goto LAB_003c6ebc;
      goto LAB_003c6f3c;
    }
    if (2 < uVar6) goto LAB_003c6ebc;
LAB_003c6f7c:
    if ((local_80.st_dev._4_4_ == local_d8.st_dev._4_4_ &&
         (int)local_80.st_dev == (int)local_d8.st_dev) && (local_80.st_ino == local_d8.st_ino)) {
      iVar1 = std::_V2::generic_category();
      param_4[1] = iVar1;
      *param_4 = 0x11;
      return;
    }
  }
  else {
    iVar1 = __lxstat(3,(char *)*param_2,&local_80);
    if (iVar1 != 0) goto LAB_003c6e56;
LAB_003c6ee2:
    local_80.st_mode = local_80.st_mode & 0xf000;
    if (local_80.st_mode != 0x8000) {
      if (local_80.st_mode == 0x4000) {
        uVar9 = 2;
        goto LAB_003c6f5a;
      }
      if (local_80.st_mode == 0x2000) {
        uVar9 = 5;
      }
      else if (local_80.st_mode == 0x6000) {
        uVar9 = 4;
      }
      else if (local_80.st_mode == 0x1000) {
        uVar9 = 6;
      }
      else {
        if (local_80.st_mode == 0xa000) {
          uVar9 = 3;
          goto LAB_003c6f5a;
        }
        if (local_80.st_mode == 0xc000) {
          uVar9 = 7;
        }
        else {
          uVar9 = 8;
        }
      }
      local_d8.st_mode = local_d8.st_mode & 0xf000;
      if (local_d8.st_mode == 0x8000) {
        local_140 = uVar9;
        goto LAB_003c6f38;
      }
      goto LAB_003c6e7a;
    }
    uVar9 = 1;
LAB_003c6f5a:
    local_d8.st_mode = local_d8.st_mode & 0xf000;
    if (local_d8.st_mode != 0x8000) goto LAB_003c6e7a;
    local_13c = uVar9 + 1;
    local_140 = uVar9;
    if (uVar9 - 1 < 3) {
      iVar1 = 1;
      goto LAB_003c6f7c;
    }
LAB_003c6f38:
    iVar1 = 1;
    uVar9 = local_140;
LAB_003c6f3c:
    local_13c = local_140 + 1 & 0xff;
  }
  if ((1 < local_13c) && (2 < local_140 - 1)) {
LAB_003c6ebc:
    iVar1 = std::_V2::generic_category();
    param_4[1] = iVar1;
    *param_4 = 0x5f;
    return;
  }
  if (uVar9 == 1 && iVar1 == 2) {
LAB_003c701e:
    iVar1 = std::_V2::generic_category();
    param_4[1] = iVar1;
    *param_4 = 0x15;
    return;
  }
  if (iVar1 == 3) {
    if ((param_3 & 0x20) == 0) {
      if (((uVar9 + 1 & 0xff) < 2) && ((param_3 & 0x10) != 0)) {
        FUN_003c67b4(param_1,param_2,param_4);
        return;
      }
      iVar1 = std::_V2::generic_category();
      param_4[1] = iVar1;
      *param_4 = 0x16;
      return;
    }
  }
  else if (iVar1 == 1) {
    if (-1 < (int)(param_3 << 0x19)) {
      if ((param_3 & 0x80) != 0) {
        FUN_003c5f34(param_1,param_2,param_4);
        return;
      }
      if ((int)(param_3 << 0x17) < 0) {
        FUN_003c5f10(param_1,param_2,param_4);
        return;
      }
      if (uVar9 == 2) {
        FUN_003c5e9c(auStack_128,param_1);
        FUN_003c5c64(&local_100,param_2,auStack_128);
        FUN_003c6980(param_1,&local_100,param_3,&local_d8,0,param_4);
        FUN_0004dfb4(&local_100);
        FUN_0004dfb4(auStack_128);
        return;
      }
      if ((uVar9 + 1 & 0xff) < 2) {
        psVar3 = &local_d8;
      }
      else {
        psVar3 = &local_80;
      }
      FUN_003c6980(param_1,param_2,param_3,&local_d8,psVar3,param_4);
      return;
    }
  }
  else {
    if ((uVar8 & iVar1 == 2) != 0) goto LAB_003c701e;
    if (iVar1 == 2) {
      uVar8 = (param_3 & 0xf) >> 3;
      if (param_3 == 0) {
        uVar8 = 1;
      }
      if (uVar8 != 0) {
        if (((uVar9 + 1 & 0xff) < 2) && (iVar1 = FUN_003c668c(param_2,param_1,param_4), iVar1 == 0))
        {
          return;
        }
        if ((param_3 & 8) == 0) {
          param_3 = param_3 | 0x1000;
        }
        FUN_003c3d08(auStack_138,param_1,0);
        FUN_003c5ed4(&local_100,auStack_138);
        local_130 = local_100;
        local_12c = local_fc;
        FUN_003c5ed4(&local_100,auStack_138);
        if (local_fc != 0) {
          FUN_0002eee8();
        }
        while (local_12c != 0) {
          uVar4 = FUN_003c299c(&local_130);
          FUN_003c5e9c(auStack_128,uVar4);
          FUN_003c5c64(&local_100,param_2,auStack_128);
          FUN_003c6dc8(uVar4,&local_100,param_3,param_4);
          FUN_0004dfb4(&local_100);
          FUN_0004dfb4(auStack_128);
          FUN_003c3c00(&local_130);
        }
        if (local_134 == 0) {
          return;
        }
        FUN_0002eee8();
        return;
      }
    }
  }
  iVar1 = std::_V2::system_category();
  param_4[1] = iVar1;
  *param_4 = 0;
  return;
}

