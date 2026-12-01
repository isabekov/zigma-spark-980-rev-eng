// rea decompile_all
// name: FUN_002f9658
// address: 0x2f9658
// body: available
// range: 0x2f9658-0x2f9b2b inclusive
// range: 0x2f9b98-0x2f9ba3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f9658(int param_1,byte *param_2,char *param_3)

{
  byte bVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar6;
  byte *pbVar5;
  byte *pbVar7;
  bool bVar8;
  undefined1 *local_fc;
  size_t local_f4;
  uint local_f0;
  char *local_e8;
  uint local_e4;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [4];
  char acStack_b8 [4];
  undefined2 uStack_b4;
  undefined1 local_b2;
  undefined1 local_b1;
  int *local_ac;
  int local_a8;
  int local_a4 [4];
  int local_94 [28];
  
  local_f0 = *(uint *)(param_1 + 0x2c);
  local_e8 = param_3;
  if ((param_2 == (byte *)0x0) || (*param_2 == 0)) {
    if (4 < (local_f0 & 7)) {
      param_2 = (byte *)0x0;
      if ((local_f0 & 7) == 6) {
        bVar8 = false;
        goto LAB_002f99b0;
      }
      local_f4 = 0;
      goto LAB_002f9718;
    }
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (param_3 != (char *)0x0) {
      local_e4 = 0;
      local_f0 = 0x25;
      param_2 = (byte *)0x0;
      local_f4 = 0;
      goto LAB_002f9728;
    }
    puVar2 = (undefined1 *)FUN_002f8acc(param_1);
    local_f0 = 0x25;
    *puVar2 = 0x2d;
    param_2 = (byte *)0x0;
    local_f4 = 0;
LAB_002f9b1c:
    local_fc = puVar2 + 1;
    if (param_2 == (byte *)0x0) goto LAB_002f9982;
    local_e4 = 0;
LAB_002f9774:
    uVar3 = (uint)(char)*param_2;
    uVar4 = (uVar3 & 0xffffffdf) - 0x41 & 0xff;
    bVar8 = 0x5e < uVar3;
    if (uVar3 != 0x5f) {
      bVar8 = 0x18 < uVar4;
    }
    if (bVar8 && (uVar3 != 0x5f && uVar4 != 0x19)) {
      FUN_002f8620(&local_dc,"Key must start with a letter or _");
      FUN_002f8620(&local_c4,"icvYMLWrite");
      FUN_002f8620(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x5e7);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
      }
    }
    if (*(undefined1 **)(param_1 + 0x50) <= local_fc + local_f4) {
      local_fc = (undefined1 *)FUN_002f8390(param_1,local_fc,local_f4);
    }
    if (0 < (int)local_f4) {
      pbVar7 = local_fc + -1;
      pbVar6 = param_2;
      do {
        pbVar5 = pbVar6 + 1;
        bVar1 = *pbVar6;
        pbVar7 = pbVar7 + 1;
        *pbVar7 = bVar1;
        if (((9 < bVar1 - 0x30) && (0x19 < (bVar1 & 0xffffffdf) - 0x41)) &&
           (bVar1 != 0x20 && (bVar1 != 0x2d && bVar1 != 0x5f))) {
          local_94[0] = 0x50;
          local_dc = local_d4;
          local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)local_94);
          local_d4[0] = local_94[0];
          memcpy(local_dc,
                 "Key names may only contain alphanumeric characters [a-zA-Z0-9], \'-\', \'_\' and \' \'"
                 ,0x50);
          local_bc[0] = 'i';
          local_bc[1] = 'c';
          local_bc[2] = 'v';
          local_bc[3] = 'Y';
          acStack_b8[0] = 'M';
          acStack_b8[1] = 'L';
          acStack_b8[2] = 'W';
          acStack_b8[3] = 'r';
          local_d8 = local_94[0];
          *(undefined1 *)((int)local_dc + local_94[0]) = 0;
          uStack_b4 = 0x7469;
          local_e0 = 0x66;
          local_b2 = 0x65;
          local_b1 = 0;
          local_c0 = 0xb;
          local_c4 = local_bc;
          local_ac = local_a4;
          local_ac = (int *)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)&local_e0);
          local_a4[0] = local_e0;
          memcpy(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                 ,0x66);
          local_a8 = local_e0;
          *(undefined1 *)((int)local_ac + local_e0) = 0;
          FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x5f1);
          FUN_002c01e0(local_94);
          FUN_002bfaa0(local_94);
          if (local_ac != local_a4) {
            operator_delete(local_ac);
          }
          if (local_c4 != local_bc) {
            operator_delete(local_c4);
          }
          if (local_dc != local_d4) {
            operator_delete(local_dc);
          }
        }
        pbVar6 = pbVar5;
      } while (pbVar5 != param_2 + local_f4);
    }
    puVar2 = local_fc + local_f4;
    *puVar2 = 0x3a;
    local_fc = puVar2 + 1;
    if (local_e4 == 0) {
      if (param_3 == (char *)0x0) goto LAB_002f9982;
      local_fc = puVar2 + 2;
      puVar2[1] = 0x20;
    }
    else {
LAB_002f9962:
      if (param_3 == (char *)0x0) goto LAB_002f9982;
    }
  }
  else {
    if ((local_f0 & 7) < 5) {
      local_f0 = 0x26;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    else if ((local_f0 & 7) != 6) {
      bVar8 = true;
LAB_002f99b0:
      FUN_002f8620(&local_dc,
                   "An attempt to add element without a key to a map, or add element with key to sequence"
                  );
      FUN_002f8620(&local_c4,"icvYMLWrite");
      FUN_002f8620(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x5b5);
      FUN_002c01e0(local_94);
      FUN_002bfaa0(local_94);
      if (local_ac != local_a4) {
        operator_delete(local_ac);
      }
      if (local_c4 != local_bc) {
        operator_delete(local_c4);
      }
      if (local_dc != local_d4) {
        operator_delete(local_dc);
      }
      if (!bVar8) {
        local_f4 = 0;
        goto LAB_002f9718;
      }
    }
    local_f4 = strlen((char *)param_2);
    if (local_f4 == 0) {
      FUN_002f8620(&local_dc,"The key is an empty");
      FUN_002f8620(&local_c4,"icvYMLWrite");
      FUN_002f8620(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x5c1);
      FUN_002c01e0(local_94);
    }
    else {
      if ((int)local_f4 < 0x1001) goto LAB_002f9718;
      FUN_002f8620(&local_dc,"The key is too long");
      FUN_002f8620(&local_c4,"icvYMLWrite");
      FUN_002f8620(&local_ac,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(local_94,0xfffffffb,&local_dc,&local_c4,&local_ac,0x5c4);
      FUN_002c01e0(local_94);
    }
    FUN_002bfaa0(local_94);
    if (local_ac != local_a4) {
      operator_delete(local_ac);
    }
    if (local_c4 != local_bc) {
      operator_delete(local_c4);
    }
    if (local_dc != local_d4) {
      operator_delete(local_dc);
    }
LAB_002f9718:
    if (param_3 == (char *)0x0) {
      local_e4 = local_f0 & 8;
    }
    else {
      local_e4 = local_f0 & 8;
LAB_002f9728:
      local_e8 = (char *)strlen(param_3);
    }
    if (local_e4 != 0) {
      puVar2 = *(undefined1 **)(param_1 + 0x48);
      if (-1 < (int)(local_f0 << 0x1a)) {
        *puVar2 = 0x2c;
        puVar2 = puVar2 + 1;
      }
      if ((*(int *)(param_1 + 0x54) <
           (int)(local_e8 + (int)(puVar2 + (local_f4 - *(int *)(param_1 + 0x4c))))) &&
         (10 < (int)(local_e8 + (int)(puVar2 + (local_f4 - *(int *)(param_1 + 0x4c)))) -
               *(int *)(param_1 + 0x28))) {
        *(undefined1 **)(param_1 + 0x48) = puVar2;
        local_fc = (undefined1 *)FUN_002f8acc();
      }
      else {
        *puVar2 = 0x20;
        local_fc = puVar2 + 1;
      }
LAB_002f976e:
      if (param_2 != (byte *)0x0) goto LAB_002f9774;
      goto LAB_002f9962;
    }
    puVar2 = (undefined1 *)FUN_002f8acc(param_1);
    if ((local_f0 & 7) == 6) {
      local_fc = puVar2;
      goto LAB_002f976e;
    }
    *puVar2 = 0x2d;
    if (param_3 == (char *)0x0) goto LAB_002f9b1c;
    local_fc = puVar2 + 2;
    puVar2[1] = 0x20;
    if (param_2 != (byte *)0x0) goto LAB_002f9774;
  }
  puVar2 = local_fc + (int)local_e8;
  if (*(undefined1 **)(param_1 + 0x50) <= puVar2) {
    local_fc = (undefined1 *)FUN_002f8390(param_1,local_fc,local_e8);
    puVar2 = local_fc + (int)local_e8;
  }
  memcpy(local_fc,param_3,(size_t)local_e8);
  local_fc = puVar2;
LAB_002f9982:
  *(undefined1 **)(param_1 + 0x48) = local_fc;
  *(uint *)(param_1 + 0x2c) = local_f0 & 0xffffffdf;
  return;
}

