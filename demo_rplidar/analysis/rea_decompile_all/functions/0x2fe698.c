// rea decompile_all
// name: FUN_002fe698
// address: 0x2fe698
// body: available
// range: 0x2fe698-0x2febdd inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fe698(int param_1,byte *param_2,uint param_3,undefined4 *param_4)

{
  byte bVar1;
  char *__s;
  size_t __n;
  size_t __n_00;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  byte *pbVar8;
  byte *pbVar7;
  void *__dest;
  size_t __n_01;
  undefined1 *puVar9;
  byte *pbVar10;
  bool bVar11;
  undefined1 *local_100;
  uint local_f8;
  size_t local_f4;
  int local_e8;
  int *local_e4;
  int local_e0;
  int local_dc [4];
  char *local_cc;
  undefined4 local_c8;
  char local_c4 [4];
  char acStack_c0 [4];
  char acStack_bc [4];
  undefined2 local_b8;
  undefined1 local_b6;
  int *local_b4;
  int local_b0;
  int local_ac [4];
  int local_9c [28];
  
  local_f8 = *(uint *)(param_1 + 0x2c);
  puVar9 = *(undefined1 **)(param_1 + 0x48);
  if ((param_2 == (byte *)0x0) || (bVar1 = *param_2, bVar1 == 0)) {
    if ((param_3 & 0xfffffffd) != 1) {
      local_f4 = 1;
      param_2 = (byte *)0x40dd94;
      goto LAB_002fe6e8;
    }
    param_2 = (byte *)0x0;
    if (4 < (local_f8 & 7)) goto LAB_002fe9cc;
    local_f8 = 0x25;
LAB_002feb06:
    *(undefined4 *)(param_1 + 0xc) = 0;
LAB_002fea62:
    if (param_2 == (byte *)0x0) {
      local_f4 = 1;
      param_2 = (byte *)0x40dd94;
      goto LAB_002fe6e8;
    }
    bVar1 = *param_2;
  }
  else if ((param_3 & 0xfffffffd) == 1) {
    if ((local_f8 & 7) < 5) {
      local_f8 = 0x26;
      goto LAB_002feb06;
    }
LAB_002fe9cc:
    if (((local_f8 & 7) == 6) != (param_2 != (byte *)0x0)) {
      FUN_002f8620(&local_b4,
                   "An attempt to add element without a key to a map, or add element with key to sequence"
                  );
      FUN_002f8620(&local_cc,"icvXMLWriteTag");
      FUN_002f8620(&local_e4,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(local_9c,0xfffffffb,&local_b4,&local_cc,&local_e4,0x90e);
      FUN_002c01e0(local_9c);
      FUN_002bfaa0(local_9c);
      if (local_e4 != local_dc) {
        operator_delete(local_e4);
      }
      if (local_cc != local_c4) {
        operator_delete(local_cc);
      }
      if (local_b4 != local_ac) {
        operator_delete(local_b4);
      }
    }
    if (-1 < (int)(local_f8 << 0x1a)) {
      puVar9 = (undefined1 *)FUN_002f8acc(param_1);
    }
    goto LAB_002fea62;
  }
  if ((bVar1 == 0x5f) && (param_2[1] == 0)) {
    FUN_002f8620(&local_b4,"A single _ is a reserved tag name");
    FUN_002f8620(&local_cc,"icvXMLWriteTag");
    FUN_002f8620(&local_e4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_9c,0xfffffffb,&local_b4,&local_cc,&local_e4,0x91d);
    FUN_002c01e0(local_9c);
    FUN_002bfaa0(local_9c);
    if (local_e4 != local_dc) {
      operator_delete(local_e4);
    }
    if (local_cc != local_c4) {
      operator_delete(local_cc);
    }
    if (local_b4 != local_ac) {
      operator_delete(local_b4);
    }
  }
  local_f4 = strlen((char *)param_2);
LAB_002fe6e8:
  *puVar9 = 0x3c;
  if (param_3 == 2) {
    if (param_4 != (undefined4 *)0x0) {
      FUN_002f8620(&local_b4,"Closing tag should not include any attributes");
      FUN_002f8620(&local_cc,"icvXMLWriteTag");
      FUN_002f8620(&local_e4,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(local_9c,0xfffffffb,&local_b4,&local_cc,&local_e4,0x924);
      FUN_002c01e0(local_9c);
      FUN_002bfaa0(local_9c);
      if (local_e4 != local_dc) {
        operator_delete(local_e4);
      }
      if (local_cc != local_c4) {
        operator_delete(local_cc);
      }
      if (local_b4 != local_ac) {
        operator_delete(local_b4);
      }
    }
    local_100 = puVar9 + 2;
    puVar9[1] = 0x2f;
  }
  else {
    local_100 = puVar9 + 1;
  }
  uVar3 = (uint)(char)*param_2;
  uVar4 = (uVar3 & 0xffffffdf) - 0x41 & 0xff;
  bVar11 = 0x5e < uVar3;
  if (uVar3 != 0x5f) {
    bVar11 = 0x18 < uVar4;
  }
  if (bVar11 && (uVar3 != 0x5f && uVar4 != 0x19)) {
    FUN_002f8620(&local_b4,"Key should start with a letter or _");
    FUN_002f8620(&local_cc,"icvXMLWriteTag");
    FUN_002f8620(&local_e4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(local_9c,0xfffffffb,&local_b4,&local_cc,&local_e4,0x929);
    FUN_002c01e0(local_9c);
    FUN_002bfaa0(local_9c);
    if (local_e4 != local_dc) {
      operator_delete(local_e4);
    }
    if (local_cc != local_c4) {
      operator_delete(local_cc);
    }
    if (local_b4 != local_ac) {
      operator_delete(local_b4);
    }
  }
  if (*(undefined1 **)(param_1 + 0x50) <= local_100 + local_f4) {
    local_100 = (undefined1 *)FUN_002f8390(param_1,local_100,local_f4);
  }
  if (0 < (int)local_f4) {
    pbVar10 = local_100 + -1;
    pbVar8 = param_2;
    do {
      pbVar7 = pbVar8 + 1;
      bVar1 = *pbVar8;
      if (((9 < bVar1 - 0x30) && (0x19 < (bVar1 & 0xffffffdf) - 0x41)) &&
         (bVar1 != 0x5f && bVar1 != 0x2d)) {
        local_9c[0] = 0x4a;
        local_b4 = local_ac;
        local_b4 = (int *)std::__cxx11::string::_M_create((uint *)&local_b4,(uint)local_9c);
        local_ac[0] = local_9c[0];
        memcpy(local_b4,
               "Key name may only contain alphanumeric characters [a-zA-Z0-9], \'-\' and \'_\'",0x4a
              );
        local_c4[0] = 'i';
        local_c4[1] = 'c';
        local_c4[2] = 'v';
        local_c4[3] = 'X';
        acStack_c0[0] = 'M';
        acStack_c0[1] = 'L';
        acStack_c0[2] = 'W';
        acStack_c0[3] = 'r';
        acStack_bc[0] = 'i';
        acStack_bc[1] = 't';
        acStack_bc[2] = 'e';
        acStack_bc[3] = 'T';
        local_b0 = local_9c[0];
        *(undefined1 *)((int)local_b4 + local_9c[0]) = 0;
        local_b8 = 0x6761;
        local_e8 = 0x66;
        local_b6 = 0;
        local_c8 = 0xe;
        local_e4 = local_dc;
        local_cc = local_c4;
        local_e4 = (int *)std::__cxx11::string::_M_create((uint *)&local_e4,(uint)&local_e8);
        local_dc[0] = local_e8;
        memcpy(local_e4,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
               ,0x66);
        local_e0 = local_e8;
        *(undefined1 *)((int)local_e4 + local_e8) = 0;
        FUN_002bfcc8(local_9c,0xfffffffb,&local_b4,&local_cc,&local_e4,0x930);
        FUN_002c01e0(local_9c);
        FUN_002bfaa0(local_9c);
        if (local_e4 != local_dc) {
          operator_delete(local_e4);
        }
        if (local_cc != local_c4) {
          operator_delete(local_cc);
        }
        if (local_b4 != local_ac) {
          operator_delete(local_b4);
        }
      }
      pbVar10 = pbVar10 + 1;
      *pbVar10 = bVar1;
      pbVar8 = pbVar7;
    } while (param_2 + local_f4 != pbVar7);
  }
  local_100 = local_100 + local_f4;
  if (param_4 != (undefined4 *)0x0) {
    __s = (char *)*param_4;
    while (__s != (char *)0x0) {
      __n = strlen(__s);
      __n_00 = strlen((char *)param_4[1]);
      iVar5 = __n + __n_00 + 4;
      HintPreloadData(param_4 + 5);
      if (*(undefined1 **)(param_1 + 0x50) <= local_100 + iVar5) {
        __n_01 = (int)local_100 - *(int *)(param_1 + 0x4c);
        iVar5 = iVar5 + __n_01;
        iVar6 = (((int)*(undefined1 **)(param_1 + 0x50) - *(int *)(param_1 + 0x4c)) * 3) / 2;
        if (iVar6 < iVar5) {
          iVar6 = iVar5;
        }
        pvVar2 = (void *)thunk_FUN_0027f95c(iVar6 + 0x100);
        *(int *)(param_1 + 0x48) =
             (*(int *)(param_1 + 0x48) - (int)*(void **)(param_1 + 0x4c)) + (int)pvVar2;
        if (0 < (int)__n_01) {
          memcpy(pvVar2,*(void **)(param_1 + 0x4c),__n_01);
        }
        local_100 = (undefined1 *)(__n_01 + (int)pvVar2);
        *(int *)(param_1 + 0x50) = iVar6 + (int)pvVar2;
        *(void **)(param_1 + 0x4c) = pvVar2;
      }
      *local_100 = 0x20;
      HintPreloadData(param_4 + 6);
      pvVar2 = memcpy(local_100 + 1,(void *)*param_4,__n);
      *(undefined1 *)((int)pvVar2 + __n) = 0x3d;
      __dest = (void *)((int)pvVar2 + __n + 2);
      *(undefined1 *)((int)pvVar2 + __n + 1) = 0x22;
      memcpy(__dest,(void *)param_4[1],__n_00);
      *(undefined1 *)((int)__dest + __n_00) = 0x22;
      local_100 = (undefined1 *)((int)__dest + __n_00 + 1);
      __s = (char *)param_4[2];
      param_4 = param_4 + 2;
    }
  }
  puVar9 = local_100;
  if (param_3 == 3) {
    puVar9 = local_100 + 1;
    *local_100 = 0x2f;
  }
  *puVar9 = 0x3e;
  *(undefined1 **)(param_1 + 0x48) = puVar9 + 1;
  *(uint *)(param_1 + 0x2c) = local_f8 & 0xffffffdf;
  return;
}

