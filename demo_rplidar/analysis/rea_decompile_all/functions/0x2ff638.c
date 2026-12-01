// rea decompile_all
// name: FUN_002ff638
// address: 0x2ff638
// body: available
// range: 0x2ff638-0x2ff9e1 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_002ff638(char *param_1,undefined4 *param_2)

{
  size_t sVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  int local_e0;
  int *local_dc;
  int local_d8;
  int local_d4 [4];
  char *local_c4;
  undefined4 local_c0;
  char local_bc [16];
  char **local_ac;
  char *local_a8;
  char *local_a4 [4];
  char *local_94 [28];
  
  if (param_1 == (char *)0x0) {
    return 0;
  }
  sVar1 = strlen(param_1);
  iVar5 = 0;
  if (sVar1 != 0) {
    iVar5 = 0;
    *param_2 = 0;
    if ((int)sVar1 < 1) {
      return 0;
    }
    pcVar4 = (char *)0x0;
    do {
      while( true ) {
        uVar6 = (int)param_1[(int)pcVar4] - 0x30;
        if ((uVar6 & 0xff) < 10) break;
        pcVar2 = strchr("ucwsifdr",(int)param_1[(int)pcVar4]);
        if (pcVar2 == (char *)0x0) {
          FUN_002f8620(&local_ac,"Invalid data type specification");
          FUN_002f8620(&local_c4,"icvDecodeFormat");
          FUN_002f8620(&local_dc,
                       "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                      );
          FUN_002bfcc8(local_94,0xfffffffb,&local_ac,&local_c4,&local_dc,0xbf8);
          FUN_002c01e0(local_94);
          FUN_002bfaa0(local_94);
          if (local_dc != local_d4) {
            operator_delete(local_dc);
          }
          if (local_c4 != local_bc) {
            operator_delete(local_c4);
          }
          if (local_ac != local_a4) {
            operator_delete(local_ac);
          }
        }
        puVar3 = param_2 + iVar5;
        if (param_2[iVar5] == 0) {
          param_2[iVar5] = 1;
        }
        puVar3[1] = pcVar2 + -0x40c8dc;
        if (iVar5 == 0) {
          iVar5 = 2;
          puVar3 = param_2 + 2;
        }
        else if (pcVar2 + -0x40c8dc == (char *)puVar3[-1]) {
          param_2[iVar5 + -2] = param_2[iVar5 + -2] + param_2[iVar5];
        }
        else {
          if (0xff < iVar5 + 2) {
            local_94[0] = &DAT_00000020;
            local_ac = local_a4;
            local_ac = (char **)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)local_94);
            local_a4[0] = local_94[0];
            *local_ac = (char *)0x206f6f54;
            local_ac[1] = (char *)0x676e6f6c;
            local_ac[2] = (char *)0x74616420;
            local_ac[3] = (char *)0x79742061;
            local_ac[4] = (char *)0x73206570;
            local_ac[5] = (char *)0x69636570;
            local_ac[6] = (char *)0x61636966;
            local_ac[7] = (char *)0x6e6f6974;
            local_a8 = local_94[0];
            *(char *)((int)local_ac + (int)local_94[0]) = '\0';
            builtin_strncpy(local_bc,"icvDecodeFormat",0x10);
            local_e0 = 0x66;
            local_c0 = 0xf;
            local_dc = local_d4;
            local_c4 = local_bc;
            local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)&local_e0);
            local_d4[0] = local_e0;
            memcpy(local_dc,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                   ,0x66);
            local_d8 = local_e0;
            *(undefined1 *)((int)local_dc + local_e0) = 0;
            FUN_002bfcc8(local_94,0xfffffffb,&local_ac,&local_c4,&local_dc,0xc02);
            FUN_002c01e0(local_94);
            FUN_002bfaa0(local_94);
            if (local_dc != local_d4) {
              operator_delete(local_dc);
            }
            if (local_c4 != local_bc) {
              operator_delete(local_c4);
            }
            if (local_ac != local_a4) {
              operator_delete(local_ac);
            }
          }
          puVar3 = param_2 + iVar5 + 2;
          iVar5 = iVar5 + 2;
        }
        pcVar4 = pcVar4 + 1;
        *puVar3 = 0;
        if ((int)sVar1 <= (int)pcVar4) goto LAB_002ff6fc;
      }
      if ((byte)(param_1 + (int)pcVar4)[1] - 0x30 < 10) {
        local_94[0] = (char *)0x0;
        uVar6 = strtol(param_1 + (int)pcVar4,local_94,10);
        pcVar4 = local_94[0] + (-1 - (int)param_1);
      }
      if ((int)uVar6 < 1) {
        local_94[0] = (char *)0x1f;
        local_ac = local_a4;
        local_ac = (char **)std::__cxx11::string::_M_create((uint *)&local_ac,(uint)local_94);
        local_a4[0] = local_94[0];
        *local_ac = (char *)0x61766e49;
        local_ac[1] = (char *)0x2064696c;
        local_ac[2] = (char *)0x61746164;
        local_ac[3] = (char *)0x70797420;
        local_ac[6] = (char *)0x74616369;
        local_ac[4] = (char *)0x70732065;
        local_ac[5] = (char *)0x66696365;
        *(undefined2 *)(local_ac + 7) = 0x6f69;
        *(char *)((int)local_ac + 0x1e) = 'n';
        local_a8 = local_94[0];
        *(char *)((int)local_ac + (int)local_94[0]) = '\0';
        builtin_strncpy(local_bc,"icvDecodeFormat",0x10);
        local_e0 = 0x66;
        local_c0 = 0xf;
        local_dc = local_d4;
        local_c4 = local_bc;
        local_dc = (int *)std::__cxx11::string::_M_create((uint *)&local_dc,(uint)&local_e0);
        local_d4[0] = local_e0;
        memcpy(local_dc,
               "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
               ,0x66);
        local_d8 = local_e0;
        *(undefined1 *)((int)local_dc + local_e0) = 0;
        FUN_002bfcc8(local_94,0xfffffffb,&local_ac,&local_c4,&local_dc,0xbf0);
        FUN_002c01e0(local_94);
        FUN_002bfaa0(local_94);
        if (local_dc != local_d4) {
          operator_delete(local_dc);
        }
        if (local_c4 != local_bc) {
          operator_delete(local_c4);
        }
        if (local_ac != local_a4) {
          operator_delete(local_ac);
        }
      }
      pcVar4 = pcVar4 + 1;
      param_2[iVar5] = uVar6;
    } while ((int)pcVar4 < (int)sVar1);
LAB_002ff6fc:
    iVar5 = iVar5 >> 1;
  }
  return iVar5;
}

