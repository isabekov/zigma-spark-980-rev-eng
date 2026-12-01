// rea decompile_all
// name: FUN_002f8b14
// address: 0x2f8b14
// body: available
// range: 0x2f8b14-0x2f8e0d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_002f8b14(int *param_1,uint *param_2,uint *param_3,int param_4)

{
  uint uVar1;
  uint extraout_r1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint uVar6;
  int local_47c;
  uint *local_474;
  undefined1 *local_470 [2];
  undefined1 auStack_468 [16];
  undefined1 *local_458 [2];
  undefined1 auStack_450 [16];
  undefined1 *local_440 [2];
  undefined1 auStack_438 [16];
  uint *local_428 [257];
  
  if (param_1 != (int *)0x0) {
    if (*param_1 != 0x4c4d4159) {
      FUN_002f8620(local_470,"Invalid pointer to file storage");
      FUN_002f8620(local_458,"cvGetFileNode");
      FUN_002f8620(local_440,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(local_428,0xfffffffb,local_470,local_458,local_440,0x299);
      FUN_002c01e0(local_428);
      FUN_002bfaa0(local_428);
      if (local_440[0] != auStack_438) {
        operator_delete(local_440[0]);
      }
      if (local_458[0] != auStack_450) {
        operator_delete(local_458[0]);
      }
      if (local_470[0] != auStack_468) {
        operator_delete(local_470[0]);
      }
    }
    if (param_3 == (uint *)0x0) {
      FUN_002f8620(local_470,"Null key element");
      FUN_002f8620(local_458,"cvGetFileNode");
      FUN_002f8620(local_440,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(local_428,0xffffffe5,local_470,local_458,local_440,0x29c);
      FUN_002c01e0(local_428);
      FUN_002bfaa0(local_428);
      if (local_440[0] != auStack_438) {
        operator_delete(local_440[0]);
      }
      if (local_458[0] != auStack_450) {
        operator_delete(local_458[0]);
      }
      if (local_470[0] != auStack_468) {
        operator_delete(local_470[0]);
      }
    }
    if (param_2 == (uint *)0x0) {
      local_47c = 1;
    }
    else {
      if (param_1[8] == 0) {
        return (uint *)0x0;
      }
      local_47c = *(int *)(param_1[8] + 0x18);
      if (local_47c < 1) {
        return (uint *)0x0;
      }
    }
    iVar5 = 0;
    local_474 = (uint *)0x0;
    while( true ) {
      if (param_2 == (uint *)0x0) {
        puVar4 = (uint *)FUN_002d9d80(param_1[8],iVar5);
        uVar2 = *puVar4;
      }
      else {
        uVar2 = *param_2;
        puVar4 = param_2;
      }
      uVar2 = uVar2 & 7;
      if (uVar2 != 6) break;
      uVar6 = puVar4[2];
      uVar2 = *(uint *)(uVar6 + 0x40) - 1;
      if ((*(uint *)(uVar6 + 0x40) & uVar2) == 0) {
        uVar2 = *param_3 & uVar2;
      }
      else {
        __aeabi_uidivmod(*param_3);
        uVar2 = extraout_r1;
      }
      puVar4 = *(uint **)(*(int *)(uVar6 + 0x44) + uVar2 * 4);
      if (puVar4 == (uint *)0x0) {
LAB_002f8c56:
        if (param_4 != 0 && local_47c + -1 == iVar5) {
          local_428[0] = *(uint **)(uVar6 + 0x38);
          if (local_428[0] == (uint *)0x0) {
            FUN_002dddb0(uVar6,0,local_428);
          }
          else {
            uVar1 = *local_428[0];
            iVar3 = *(int *)(uVar6 + 0x3c);
            *(uint *)(uVar6 + 0x38) = local_428[0][1];
            *local_428[0] = uVar1 & 0x3ffffff;
            *(int *)(uVar6 + 0x3c) = iVar3 + 1;
          }
          iVar3 = *(int *)(uVar6 + 0x44);
          local_428[0][4] = (uint)param_3;
          local_428[0][5] = *(uint *)(iVar3 + uVar2 * 4);
          *(uint **)(iVar3 + uVar2 * 4) = local_428[0];
          local_474 = local_428[0];
        }
      }
      else {
        if (param_4 != 0) {
          do {
            while (param_3 == (uint *)puVar4[4]) {
              sprintf((char *)local_428,"%s(%d): %s",(char *)param_1[0xf],param_1[0x16],
                      "Duplicated key");
              FUN_002c04d0(0xffffff2c,"cvGetFileNode",local_428,
                           "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                           ,0x2c7);
              puVar4 = (uint *)puVar4[5];
              if (puVar4 == (uint *)0x0) goto LAB_002f8c56;
            }
            puVar4 = (uint *)puVar4[5];
          } while (puVar4 != (uint *)0x0);
          goto LAB_002f8c56;
        }
        do {
          if (param_3 == (uint *)puVar4[4]) {
            return puVar4;
          }
          puVar4 = (uint *)puVar4[5];
        } while (puVar4 != (uint *)0x0);
      }
      iVar5 = iVar5 + 1;
      if (local_47c <= iVar5) {
        return local_474;
      }
    }
    if (uVar2 == 5) {
      uVar2 = *(uint *)(puVar4[2] + 0x18);
    }
    if (uVar2 != 0) {
      FUN_002f8620(local_470,"The node is neither a map nor an empty collection");
      FUN_002f8620(local_458,"cvGetFileNode");
      FUN_002f8620(local_440,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                  );
      FUN_002bfcc8(local_428,0xfffffffe,local_470,local_458,local_440,0x2b3);
      FUN_002c01e0(local_428);
      FUN_002bfaa0(local_428);
      if (local_440[0] != auStack_438) {
        operator_delete(local_440[0]);
      }
      if (local_458[0] != auStack_450) {
        operator_delete(local_458[0]);
      }
      if (local_470[0] != auStack_468) {
        operator_delete(local_470[0]);
      }
    }
  }
  return (uint *)0x0;
}

