// rea decompile_all
// name: FUN_002dc61c
// address: 0x2dc61c
// body: available
// range: 0x2dc61c-0x2dd1e7 inclusive
// range: 0x2dd21e-0x2dd247 inclusive
// range: 0x2dd260-0x2dd2e5 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_002dc61c(uint *param_1,code *param_2,undefined4 param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined4 uVar15;
  uint uVar16;
  char cVar17;
  undefined1 *local_758;
  undefined1 *local_754;
  int local_744;
  undefined1 **local_728;
  undefined4 uStack_724;
  undefined1 *local_720;
  undefined1 *local_71c;
  undefined1 *local_718;
  undefined1 *local_714;
  undefined4 uStack_710;
  undefined4 uStack_70c;
  undefined1 **local_708;
  undefined4 uStack_704;
  undefined1 *local_700;
  undefined1 *local_6fc;
  undefined1 *local_6f8;
  undefined1 *local_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined1 **local_6e8;
  undefined4 uStack_6e4;
  undefined1 *local_6e0;
  undefined1 *local_6dc;
  undefined1 *local_6d8;
  undefined1 *local_6d4;
  undefined4 uStack_6d0;
  undefined4 uStack_6cc;
  undefined1 **local_6c8;
  undefined4 uStack_6c4;
  undefined1 *puStack_6c0;
  undefined1 *local_6bc;
  undefined1 *local_6b8;
  undefined1 *local_6b4;
  undefined4 uStack_6b0;
  undefined4 uStack_6ac;
  undefined1 **local_6a8;
  undefined4 uStack_6a4;
  undefined1 *local_6a0;
  undefined1 *local_69c;
  undefined1 *local_698;
  undefined1 *local_694;
  undefined4 uStack_690;
  undefined4 uStack_68c;
  undefined1 **local_688;
  undefined4 uStack_684;
  undefined1 *puStack_680;
  undefined1 *local_67c;
  undefined1 *local_678;
  undefined1 *puStack_674;
  undefined4 uStack_670;
  undefined4 uStack_66c;
  undefined1 **local_668;
  undefined4 uStack_664;
  undefined1 *local_660;
  undefined1 *local_65c;
  undefined1 *local_658;
  undefined1 *local_654;
  undefined4 uStack_650;
  undefined4 uStack_64c;
  undefined1 **local_648;
  undefined4 uStack_644;
  undefined1 *local_640;
  undefined1 *local_63c;
  undefined1 *local_638;
  undefined1 *local_634;
  undefined4 uStack_630;
  undefined4 uStack_62c;
  undefined1 *local_628;
  undefined1 *local_624 [4];
  undefined1 *local_614 [380];
  
  if (param_1 == (uint *)0x0) {
    uVar15 = 0xffffffe5;
  }
  else {
    if ((*param_1 & 0xffff0000) == 0x42990000) goto LAB_002dc6c0;
    uVar15 = 0xfffffffb;
  }
  FUN_002d9d18(&local_688,"Bad input sequence");
  FUN_002d9d18(&local_668,"cvSeqSort");
  FUN_002d9d18(&local_648,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
              );
  FUN_002bfcc8(&local_628,uVar15,&local_688,&local_668,&local_648,0x77b);
  FUN_002c01e0(&local_628);
  FUN_002bfaa0(&local_628);
  if (local_648 != &local_640) {
    operator_delete(local_648);
  }
  if (local_668 != &local_660) {
    operator_delete(local_668);
  }
  if (local_688 != &puStack_680) {
    operator_delete(local_688);
  }
LAB_002dc6c0:
  if (param_2 == (code *)0x0) {
    FUN_002d9d18(&local_688,"Null compare function");
    FUN_002d9d18(&local_668,"cvSeqSort");
    FUN_002d9d18(&local_648,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/datastructs.cpp"
                );
    FUN_002bfcc8(&local_628,0xffffffe5,&local_688,&local_668,&local_648,0x77e);
    FUN_002c01e0(&local_628);
    FUN_002bfaa0(&local_628);
    if (local_648 != &local_640) {
      operator_delete(local_648);
    }
    if (local_668 != &local_660) {
      operator_delete(local_668);
    }
    if (local_688 != &puStack_680) {
      operator_delete(local_688);
    }
  }
  if ((int)param_1[6] < 2) {
    return;
  }
  uVar16 = param_1[7];
  FUN_002db5a8(param_1,&local_728,0);
  iVar2 = -uVar16;
  local_708 = local_728;
  uStack_704 = uStack_724;
  local_700 = local_720;
  local_6fc = local_71c + iVar2;
  local_624[0] = local_71c;
  local_6f8 = local_718;
  local_6f4 = local_714;
  uStack_6f0 = uStack_710;
  uStack_6ec = uStack_70c;
  local_758 = local_718;
  local_628 = local_720;
  local_624[1] = local_718;
  local_624[2] = local_714;
  if (local_6fc < local_718) {
    FUN_002db6e0(&local_708,0xffffffff);
  }
  local_744 = 0;
  local_614[0] = local_6fc;
  local_624[3] = local_700;
  local_614[2] = local_6f4;
  local_614[1] = local_6f8;
LAB_002dc766:
  local_744 = local_744 + -1;
  local_718 = local_758;
  if (local_720 == local_700) goto LAB_002dce58;
LAB_002dc796:
  iVar5 = FUN_002db7d4(&local_708);
  iVar6 = FUN_002db7d4(&local_728);
  iVar5 = (iVar5 - iVar6) * uVar16;
LAB_002dc7ac:
  local_754 = (undefined1 *)(iVar5 + uVar16);
  if ((int)(uVar16 * 7) < (int)local_754) {
    local_668 = local_728;
    uStack_664 = uStack_724;
    local_660 = local_720;
    local_65c = local_71c;
    local_658 = local_718;
    local_654 = local_714;
    uStack_650 = uStack_710;
    uStack_64c = uStack_70c;
    local_6e8 = local_728;
    uStack_6e4 = uStack_724;
    local_6e0 = local_720;
    local_6dc = local_71c;
    local_6d8 = local_718;
    local_6d4 = local_714;
    uStack_6d0 = uStack_710;
    uStack_6cc = uStack_70c;
    local_688 = local_708;
    uStack_684 = uStack_704;
    puStack_680 = local_700;
    local_67c = local_6fc;
    local_698 = local_6f8;
    local_694 = local_6f4;
    uStack_690 = uStack_6f0;
    uStack_68c = uStack_6ec;
    local_6a8 = local_708;
    uStack_6a4 = uStack_704;
    local_6a0 = local_700;
    local_69c = local_6fc;
    local_678 = local_698;
    puStack_674 = local_694;
    uStack_670 = uStack_690;
    uStack_66c = uStack_68c;
    iVar5 = __aeabi_idiv(local_754,uVar16);
    puVar11 = local_65c;
    if (iVar5 < 0x29) {
      local_754 = local_65c;
      FUN_002db8d0(&local_668,iVar5 / 2);
      puVar11 = local_65c;
      FUN_002db8d0(&local_668,(iVar5 + -1) - iVar5 / 2,1);
      puVar10 = local_65c;
    }
    else {
      iVar12 = iVar5 >> 3;
      FUN_002db8d0(&local_668,iVar12,1);
      puVar10 = local_65c;
      local_754 = local_65c;
      FUN_002db8d0(&local_668,iVar12,1);
      puVar3 = local_65c;
      iVar6 = (*param_2)(puVar11,puVar10,param_3);
      if (iVar6 < 0) {
        iVar6 = (*param_2)(puVar10,puVar3,param_3);
        if (-1 < iVar6) {
          iVar6 = (*param_2)(puVar11,puVar3,param_3);
          local_754 = (undefined1 *)((uint)puVar11 & ~(iVar6 >> 0x20));
          if (iVar6 < 0) {
            local_754 = puVar3;
          }
        }
      }
      else {
        iVar6 = (*param_2)(puVar10,puVar3,param_3);
        if (iVar6 < 1) {
          iVar6 = (*param_2)(puVar11,puVar3,param_3);
          local_754 = (undefined1 *)((uint)puVar3 & ~(iVar6 >> 0x20));
          if (iVar6 < 0) {
            local_754 = puVar11;
          }
        }
      }
      FUN_002db8d0(&local_668,iVar12 * -3 + (iVar5 >> 1),1);
      puVar10 = local_65c;
      FUN_002db8d0(&local_668,iVar12,1);
      puVar11 = local_65c;
      FUN_002db8d0(&local_668,iVar12,1);
      puVar3 = local_65c;
      iVar6 = (*param_2)(puVar10,puVar11,param_3);
      if (iVar6 < 0) {
        iVar6 = (*param_2)(puVar11,puVar3,param_3);
        if (-1 < iVar6) {
          iVar6 = (*param_2)(puVar10,puVar3,param_3);
          puVar11 = (undefined1 *)((uint)puVar10 & ~(iVar6 >> 0x20));
          if (iVar6 < 0) {
            puVar11 = puVar3;
          }
        }
      }
      else {
        iVar6 = (*param_2)(puVar11,puVar3,param_3);
        cVar17 = '\x01';
        if (iVar6 < 1) {
          iVar6 = (*param_2)(puVar10,puVar3,param_3);
          puVar11 = (undefined1 *)((uint)puVar10 & iVar6 >> 0x20);
          if (cVar17 == '\0') {
            puVar11 = puVar3;
          }
        }
      }
      FUN_002db8d0(&local_668,(iVar5 + -1 + iVar12 * -3) - iVar5 / 2,1);
      puVar3 = local_65c;
      FUN_002db8d0(&local_668,iVar12,1);
      puVar10 = local_65c;
      FUN_002db8d0(&local_668,iVar12,1);
      puVar4 = local_65c;
      iVar5 = (*param_2)(puVar3,puVar10,param_3);
      if (iVar5 < 0) {
        iVar5 = (*param_2)(puVar10,puVar4,param_3);
        if (-1 < iVar5) {
          iVar5 = (*param_2)(puVar3,puVar4,param_3);
          puVar10 = (undefined1 *)((uint)puVar3 & ~(iVar5 >> 0x20));
          if (iVar5 < 0) {
            puVar10 = puVar4;
          }
        }
      }
      else {
        iVar5 = (*param_2)();
        if (iVar5 < 1) {
          iVar5 = (*param_2)(puVar3,puVar4,param_3);
          puVar10 = (undefined1 *)((uint)puVar4 & ~(iVar5 >> 0x20));
          if (iVar5 < 0) {
            puVar10 = puVar3;
          }
        }
      }
    }
    iVar5 = (*param_2)(local_754,puVar11,param_3);
    if (iVar5 < 0) {
      iVar5 = (*param_2)(puVar11,puVar10,param_3);
      if (-1 < iVar5) {
        iVar5 = (*param_2)(local_754,puVar10,param_3);
        puVar11 = (undefined1 *)((uint)local_754 & ~(iVar5 >> 0x20));
        if (iVar5 < 0) {
          puVar11 = puVar10;
        }
      }
    }
    else {
      iVar5 = (*param_2)(puVar11,puVar10,param_3);
      cVar17 = '\x01';
      if (iVar5 < 1) {
        iVar5 = (*param_2)(local_754,puVar10,param_3);
        puVar11 = (undefined1 *)((uint)local_754 & iVar5 >> 0x20);
        if (cVar17 == '\0') {
          puVar11 = puVar10;
        }
      }
    }
    local_728 = local_6e8;
    uStack_724 = uStack_6e4;
    local_720 = local_6e0;
    local_718 = local_6d8;
    local_714 = local_6d4;
    uStack_710 = uStack_6d0;
    uStack_70c = uStack_6cc;
    if (local_6dc != puVar11) {
      if ((int)uVar16 < 1) {
        puVar11 = local_6dc;
      }
      else {
        puVar10 = puVar11;
        while( true ) {
          uVar1 = *puVar10;
          *puVar10 = local_6dc[(int)puVar10 - (int)puVar11];
          local_6dc[(int)puVar10 - (int)puVar11] = uVar1;
          if (puVar10 + 1 == puVar11 + uVar16) break;
          puVar10 = puVar10 + 1;
        }
        puVar11 = local_6dc;
      }
    }
    local_71c = puVar11 + uVar16;
    if (local_6d4 <= local_71c) {
      FUN_002db6e0(&local_728,1);
    }
    local_6c8 = local_728;
    uStack_6c4 = uStack_724;
    puStack_6c0 = local_720;
    local_6bc = local_71c;
    local_6b8 = local_718;
    local_6b4 = local_714;
    uStack_6b0 = uStack_710;
    uStack_6ac = uStack_70c;
    bVar14 = false;
LAB_002dc9b0:
    do {
      if (local_6fc == local_71c) goto LAB_002dcc38;
      while( true ) {
        iVar5 = (*param_2)(local_71c,puVar11,param_3);
        if (0 < iVar5) break;
        if (iVar5 == 0) {
          puVar10 = local_71c;
          if (local_6bc != local_71c) {
            uVar13 = 0;
            puVar10 = local_6bc;
            if (0 < (int)uVar16) {
              do {
                uVar1 = local_6bc[uVar13];
                local_6bc[uVar13] = local_71c[uVar13];
                local_71c[uVar13] = uVar1;
                uVar13 = uVar13 + 1;
              } while (uVar16 != uVar13);
            }
          }
          local_6bc = puVar10 + uVar16;
          if (local_6bc < local_6b4) {
            bVar14 = true;
          }
          else {
            bVar14 = true;
            FUN_002db6e0(&local_6c8,1);
          }
        }
        local_71c = local_71c + uVar16;
        if (local_71c < local_714) goto LAB_002dc9b0;
        FUN_002db6e0(&local_728,1);
        if (local_6fc == local_71c) goto LAB_002dcc38;
      }
      if (local_6fc == local_71c) {
LAB_002dca40:
        puVar10 = local_6fc;
        goto LAB_002dca4e;
      }
      while( true ) {
        iVar5 = (*param_2)(local_6fc,puVar11,param_3);
        if (iVar5 < 0) break;
        if (iVar5 == 0) {
          puVar10 = local_6fc;
          if (local_67c != local_6fc) {
            uVar13 = 0;
            puVar10 = local_67c;
            if (0 < (int)uVar16) {
              do {
                uVar1 = local_67c[uVar13];
                local_67c[uVar13] = local_6fc[uVar13];
                local_6fc[uVar13] = uVar1;
                uVar13 = uVar13 + 1;
              } while (uVar16 != uVar13);
            }
          }
          local_67c = puVar10 + iVar2;
          if (local_67c < local_678) {
            FUN_002db6e0(&local_688,0xffffffff);
            bVar14 = true;
          }
          else {
            bVar14 = true;
          }
        }
        local_6fc = local_6fc + iVar2;
        if (local_6fc < local_6f8) {
          FUN_002db6e0(&local_708,0xffffffff);
        }
        if (local_6fc == local_71c) goto LAB_002dca40;
      }
      if (local_71c == local_6fc) goto LAB_002dcc38;
      if (0 < (int)uVar16) {
        uVar13 = 0;
        do {
          uVar1 = local_71c[uVar13];
          local_71c[uVar13] = local_6fc[uVar13];
          local_6fc[uVar13] = uVar1;
          uVar13 = uVar13 + 1;
        } while (uVar16 != uVar13);
      }
      local_71c = local_71c + uVar16;
      if (local_714 <= local_71c) {
        FUN_002db6e0(&local_728,1);
      }
      puVar3 = local_6fc;
      puVar10 = local_71c;
      local_6fc = local_6fc + iVar2;
      if (local_6fc < local_6f8) {
        FUN_002db6e0(&local_708,0xffffffff);
      }
      if (puVar3 == puVar10) goto LAB_002dcc6a;
      bVar14 = true;
    } while( true );
  }
  goto LAB_002dcaa8;
LAB_002dcc38:
  puVar10 = local_71c;
LAB_002dca4e:
  iVar5 = (*param_2)(puVar10,puVar11,param_3);
  if (iVar5 == 0) {
    puVar11 = local_71c;
    if ((local_6bc != local_71c) && (puVar11 = local_6bc, 0 < (int)uVar16)) {
      uVar13 = 0;
      do {
        uVar1 = local_6bc[uVar13];
        local_6bc[uVar13] = local_71c[uVar13];
        local_71c[uVar13] = uVar1;
        uVar13 = uVar13 + 1;
      } while (uVar16 != uVar13);
    }
    local_6bc = puVar11 + uVar16;
    if (local_6b4 <= local_6bc) {
      FUN_002db6e0(&local_6c8,1);
    }
    local_71c = local_71c + uVar16;
    if (local_714 <= local_71c) {
      FUN_002db6e0(&local_728,1);
    }
  }
  else {
    if (iVar5 < 1) {
      local_71c = local_71c + uVar16;
      if (local_714 <= local_71c) {
        FUN_002db6e0(&local_728,1);
      }
    }
    else {
      local_6fc = local_6fc + iVar2;
      if (local_6fc < local_6f8) {
        FUN_002db6e0(&local_708,0xffffffff);
      }
    }
    if (!bVar14) {
      local_728 = local_6e8;
      uStack_724 = uStack_6e4;
      local_720 = local_6e0;
      local_71c = local_6dc;
      local_718 = local_6d8;
      local_714 = local_6d4;
      uStack_710 = uStack_6d0;
      uStack_70c = uStack_6cc;
      local_708 = local_6a8;
      uStack_704 = uStack_6a4;
      local_700 = local_6a0;
      local_6fc = local_69c;
      local_6f8 = local_698;
      local_6f4 = local_694;
      uStack_6f0 = uStack_690;
      uStack_6ec = uStack_68c;
LAB_002dcaa8:
      local_648 = local_728;
      uStack_644 = uStack_724;
      local_640 = local_720;
      local_63c = local_71c;
      local_638 = local_718;
      local_634 = local_714;
      uStack_630 = uStack_710;
      uStack_62c = uStack_70c;
      local_668 = local_728;
      uStack_664 = uStack_724;
      local_660 = local_720;
      local_658 = local_718;
      local_654 = local_714;
      uStack_650 = uStack_710;
      uStack_64c = uStack_70c;
      local_65c = local_71c + uVar16;
      if (local_714 <= local_71c + uVar16) {
        FUN_002db6e0(&local_668,1);
      }
      local_6fc = local_6fc + uVar16;
      if (local_6f4 <= local_6fc) {
        FUN_002db6e0(&local_708,1);
      }
      goto LAB_002dcafa;
    }
  }
LAB_002dcc6a:
  uVar13 = FUN_002db7d4(&local_728);
  if (uVar13 == 0) {
    uVar13 = param_1[6];
  }
  iVar5 = FUN_002db7d4(&local_6e8);
  uVar7 = FUN_002db7d4(&local_6c8);
  if (uVar7 == 0) {
    uVar7 = param_1[6];
  }
  iVar12 = uVar13 - uVar7;
  iVar6 = uVar7 - iVar5;
  if (iVar12 <= (int)(uVar7 - iVar5)) {
    iVar6 = iVar12;
  }
  if (0 < iVar6) {
    iVar5 = 0;
    local_668 = local_6e8;
    uStack_664 = uStack_6e4;
    local_660 = local_6e0;
    local_65c = local_6dc;
    local_658 = local_6d8;
    local_654 = local_6d4;
    uStack_650 = uStack_6d0;
    uStack_64c = uStack_6cc;
    local_648 = local_728;
    uStack_644 = uStack_724;
    local_640 = local_720;
    local_63c = local_71c;
    local_638 = local_718;
    local_634 = local_714;
    uStack_630 = uStack_710;
    uStack_62c = uStack_70c;
    FUN_002db8d0(&local_648,-iVar6,1);
    do {
      if (0 < (int)uVar16) {
        uVar13 = 0;
        do {
          uVar1 = local_65c[uVar13];
          local_65c[uVar13] = local_63c[uVar13];
          local_63c[uVar13] = uVar1;
          uVar13 = uVar13 + 1;
        } while (uVar16 != uVar13);
      }
      local_65c = local_65c + uVar16;
      if (local_654 <= local_65c) {
        FUN_002db6e0(&local_668,1);
      }
      local_63c = local_63c + uVar16;
      if (local_634 <= local_63c) {
        FUN_002db6e0(&local_648,1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar6 != iVar5);
  }
  iVar6 = FUN_002db7d4(&local_708);
  iVar8 = FUN_002db7d4(&local_6a8);
  iVar9 = FUN_002db7d4(&local_688);
  iVar6 = iVar9 - iVar6;
  iVar5 = iVar8 - iVar9;
  if (iVar6 <= iVar8 - iVar9) {
    iVar5 = iVar6;
  }
  if (0 < iVar5) {
    iVar8 = 0;
    local_668 = local_728;
    uStack_664 = uStack_724;
    local_660 = local_720;
    local_65c = local_71c;
    local_658 = local_718;
    local_654 = local_714;
    uStack_650 = uStack_710;
    uStack_64c = uStack_70c;
    local_648 = local_6a8;
    uStack_644 = uStack_6a4;
    local_640 = local_6a0;
    local_63c = local_69c;
    local_638 = local_698;
    local_634 = local_694;
    uStack_630 = uStack_690;
    uStack_62c = uStack_68c;
    FUN_002db8d0(&local_648,1 - iVar5);
    do {
      if (0 < (int)uVar16) {
        uVar13 = 0;
        do {
          uVar1 = local_65c[uVar13];
          local_65c[uVar13] = local_63c[uVar13];
          local_63c[uVar13] = uVar1;
          uVar13 = uVar13 + 1;
        } while (uVar16 != uVar13);
      }
      local_65c = local_65c + uVar16;
      if (local_654 <= local_65c) {
        FUN_002db6e0(&local_668,1);
      }
      local_63c = local_63c + uVar16;
      if (local_634 <= local_63c) {
        FUN_002db6e0(&local_648,1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar5 != iVar8);
  }
  if (iVar12 < 2) {
    if (iVar6 < 2) goto LAB_002dcb92;
LAB_002dce3c:
    local_728 = local_6a8;
    uStack_724 = uStack_6a4;
    local_720 = local_6a0;
    local_71c = local_69c;
    local_718 = local_698;
    local_714 = local_694;
    uStack_710 = uStack_690;
    uStack_70c = uStack_68c;
    local_708 = local_6a8;
    uStack_704 = uStack_6a4;
    local_700 = local_6a0;
    local_6fc = local_69c;
    local_6f8 = local_698;
    local_6f4 = local_694;
    uStack_6f0 = uStack_690;
    uStack_6ec = uStack_68c;
    FUN_002db8d0(&local_728,1 - iVar6,1);
  }
  else {
    if (1 < iVar6) {
      if (iVar6 < iVar12) {
        local_744 = local_744 + 1;
        local_624[local_744 * 8 + -1] = local_6e0;
        local_624[local_744 * 8 + 1] = local_6d8;
        local_624[local_744 * 8 + 2] = local_6d4;
        local_624[local_744 * 8] = local_6dc;
        FUN_002db8d0(&local_6e8,iVar12 + -1,1);
        local_624[local_744 * 8 + 3] = local_6e0;
        local_614[local_744 * 8] = local_6dc;
        local_614[local_744 * 8 + 2] = local_6d4;
        local_614[local_744 * 8 + 1] = local_6d8;
        goto LAB_002dce3c;
      }
      local_744 = local_744 + 1;
      local_614[local_744 * 8 + 1] = local_698;
      local_624[local_744 * 8 + 3] = local_6a0;
      local_614[local_744 * 8] = local_69c;
      local_614[local_744 * 8 + 2] = local_694;
      FUN_002db8d0(&local_6a8,1 - iVar6,1);
      local_624[local_744 * 8 + -1] = local_6a0;
      local_624[local_744 * 8] = local_69c;
      local_624[local_744 * 8 + 2] = local_694;
      local_624[local_744 * 8 + 1] = local_698;
    }
    local_728 = local_6e8;
    uStack_724 = uStack_6e4;
    local_720 = local_6e0;
    local_71c = local_6dc;
    local_718 = local_6d8;
    local_714 = local_6d4;
    uStack_710 = uStack_6d0;
    uStack_70c = uStack_6cc;
    local_708 = local_6e8;
    uStack_704 = uStack_6e4;
    local_700 = local_6e0;
    local_6fc = local_6dc;
    local_6f8 = local_6d8;
    local_6f4 = local_6d4;
    uStack_6f0 = uStack_6d0;
    uStack_6ec = uStack_6cc;
    FUN_002db8d0(&local_708,iVar12 + -1,1);
  }
  if (local_720 != local_700) goto LAB_002dc796;
LAB_002dce58:
  iVar5 = (int)local_6fc - (int)local_71c;
  goto LAB_002dc7ac;
LAB_002dcafa:
  if (local_65c != local_6fc) {
    do {
      local_63c = local_65c;
      if (local_640 != local_660) {
        local_640 = local_660;
        local_638 = local_658;
        local_634 = local_654;
      }
      if (local_71c != local_65c) {
        do {
          puVar11 = local_63c;
          local_63c = local_63c + iVar2;
          if (local_63c < local_638) {
            FUN_002db6e0(&local_648,0xffffffff);
          }
          iVar5 = (*param_2)(local_63c,puVar11,param_3);
          if (iVar5 < 1) break;
          if (0 < (int)uVar16) {
            puVar11 = puVar11 + -1;
            uVar13 = 0;
            do {
              uVar1 = local_63c[uVar13];
              local_63c[uVar13] = puVar11[1];
              uVar13 = uVar13 + 1;
              puVar11 = puVar11 + 1;
              *puVar11 = uVar1;
            } while (uVar16 != uVar13);
          }
        } while (local_71c != local_63c);
      }
      local_65c = local_65c + uVar16;
      if (local_654 <= local_65c) goto LAB_002dd154;
      if (local_65c == local_6fc) break;
    } while( true );
  }
  goto LAB_002dcb92;
LAB_002dd154:
  FUN_002db6e0(&local_668,1);
  goto LAB_002dcafa;
LAB_002dcb92:
  if (local_744 == -1) {
    return;
  }
  local_720 = local_624[local_744 * 8 + -1];
  local_758 = local_624[local_744 * 8 + 1];
  local_71c = local_624[local_744 * 8];
  local_714 = local_624[local_744 * 8 + 2];
  local_6fc = local_614[local_744 * 8];
  local_6f8 = local_614[local_744 * 8 + 1];
  local_6f4 = local_614[local_744 * 8 + 2];
  local_700 = local_624[local_744 * 8 + 3];
  goto LAB_002dc766;
}

