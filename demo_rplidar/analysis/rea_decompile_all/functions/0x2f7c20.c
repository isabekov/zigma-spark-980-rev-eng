// rea decompile_all
// name: FUN_002f7c20
// address: 0x2f7c20
// body: available
// range: 0x2f7c20-0x2f8087 inclusive
// range: 0x2f80c8-0x2f81bd inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x002f7db0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_002f7c20(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int *param_4,int param_5
                 ,undefined4 *param_6,uint param_7)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  code *pcVar6;
  uint *puVar7;
  bool bVar8;
  undefined1 *local_2f4 [2];
  undefined1 auStack_2ec [16];
  undefined1 *local_2dc [2];
  undefined1 auStack_2d4 [16];
  undefined1 *local_2c4 [2];
  undefined1 auStack_2bc [16];
  undefined1 *local_2ac [2];
  undefined1 auStack_2a4 [16];
  undefined1 *local_294 [2];
  undefined1 auStack_28c [16];
  undefined1 *local_27c [2];
  undefined1 auStack_274 [16];
  undefined1 *local_264 [2];
  undefined1 auStack_25c [16];
  undefined1 *local_24c [2];
  undefined1 auStack_244 [16];
  undefined1 *local_234 [2];
  undefined1 auStack_22c [16];
  uint local_21c [2];
  int local_214;
  int local_210;
  int local_20c;
  int *local_1f4;
  uint local_1e4 [2];
  int local_1dc;
  int local_1d8;
  int local_1d4;
  int *local_1bc;
  undefined1 auStack_1ac [8];
  int local_1a4;
  int local_1a0;
  int local_19c;
  undefined1 auStack_174 [108];
  uint local_108 [10];
  uint *local_e0;
  undefined4 *local_dc;
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 local_6c;
  undefined4 local_68;
  
  (**(code **)*param_3)(local_21c,param_3,0xffffffff);
  (**(code **)*param_6)(local_1e4,param_6,0xffffffff);
  bVar8 = -1 < (int)param_7;
  if (bVar8) {
    param_7 = param_7 & 7;
  }
  uVar4 = local_21c[0] & 0xfff;
  if (!bVar8) {
    param_7 = local_21c[0] & 7;
  }
  if ((int)param_7 < (int)(local_1e4[0] & 7)) {
    param_7 = local_1e4[0] & 7;
  }
  if ((int)param_7 < 5) {
    param_7 = 5;
  }
  if ((local_21c[0] & 0xfff) >> 3 != 0) {
    FUN_002e2cc8(local_2f4,"src.channels() == 1");
    FUN_002e2cc8(local_2dc,"mulTransposed");
    FUN_002e2cc8(local_2c4,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matmul.cpp"
                );
    FUN_002bfcc8(auStack_174,0xffffff29,local_2f4,local_2dc);
    FUN_002c01e0(auStack_174);
    FUN_002bfaa0(auStack_174);
    if (local_2c4[0] != auStack_2bc) {
      operator_delete(local_2c4[0]);
    }
    if (local_2dc[0] != auStack_2d4) {
      operator_delete(local_2dc[0]);
    }
    if (local_2f4[0] != auStack_2ec) {
      operator_delete(local_2f4[0]);
    }
  }
  if (local_1d4 != 0) {
    if ((((local_1e4[0] & 0xfff) >> 3 != 0) || (local_1dc != 1 && local_214 != local_1dc)) ||
       (local_1d8 != 1 && local_210 != local_1d8)) {
      FUN_002e2cc8(local_2ac,
                   "delta.channels() == 1 && (delta.rows == src.rows || delta.rows == 1) && (delta.cols == src.cols || delta.cols == 1)"
                  );
      FUN_002e2cc8(local_294,"mulTransposed");
      FUN_002e2cc8(local_27c,
                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matmul.cpp"
                  );
      FUN_002bfcc8(local_108,0xffffff29,local_2ac,local_294);
      FUN_002c01e0(local_108);
      FUN_002bfaa0(local_108);
      if (local_27c[0] != auStack_274) {
        operator_delete(local_27c[0]);
      }
      if (local_294[0] != auStack_28c) {
        operator_delete(local_294[0]);
      }
      if (local_2ac[0] != auStack_2a4) {
        operator_delete(local_2ac[0]);
      }
    }
    if (param_7 != (local_1e4[0] & 0xfff)) {
      FUN_002829f4(&local_9c,local_1e4);
      FUN_0027e9d8(0,param_2,0,local_1e4,&local_9c,param_7);
    }
  }
  iVar5 = local_210;
  if (param_5 == 0) {
    iVar5 = local_214;
  }
  (**(code **)(*param_4 + 0x44))(param_4,iVar5,iVar5,param_7);
  (**(code **)*param_4)(auStack_1ac,param_4,0xffffffff);
  if ((local_20c == local_19c) ||
     (((param_7 == uVar4 && (99 < local_1a0)) &&
      ((99 < local_1a4 && ((99 < local_210 && (99 < local_214)))))))) {
    local_e0 = local_108 + 2;
    local_108[0] = 0x42ff0000;
    local_dc = &local_d8;
    local_d4 = 0;
    local_d8 = 0;
    local_108[3] = 0;
    local_108[2] = 0;
    local_108[1] = 0;
    local_108[8] = 0;
    local_108[7] = 0;
    local_108[6] = 0;
    local_108[4] = 0;
    local_108[5] = 0;
    local_108[9] = 0;
    if (local_1d4 == 0) {
      puVar7 = local_21c;
    }
    else {
      if (local_1f4[1] == local_1bc[1] && *local_1f4 == *local_1bc) {
        FUN_0028297c(local_234,local_21c);
        FUN_0028297c(auStack_174,local_1e4);
        FUN_002829f4(&local_9c,local_108);
      }
      else {
        FUN_0028297c(auStack_174,local_1e4);
        uVar2 = __aeabi_idiv(local_214,local_1dc);
        uVar3 = __aeabi_idiv(local_210,local_1d8);
        FUN_002829f4(&local_9c,local_108);
        FUN_0029dfc8(auStack_174,uVar2,uVar3,&local_9c);
        FUN_0028297c(local_234,local_21c);
        FUN_0028297c(auStack_174,local_108);
        FUN_002829f4(&local_9c,local_108);
      }
      uVar2 = FUN_00282bf4();
      FUN_002bdeec(local_234,auStack_174,&local_9c,uVar2);
      puVar7 = local_108;
    }
    FUN_0028297c(local_264,puVar7);
    FUN_0028297c(local_24c,puVar7);
    local_9c = 0x42ff0000;
    local_74 = &local_94;
    local_70 = &local_6c;
    local_68 = 0;
    local_6c = 0;
    local_90 = 0;
    local_94 = 0;
    local_98 = 0;
    local_7c = 0;
    local_80 = 0;
    local_84 = 0;
    local_8c = 0;
    local_88 = 0;
    local_78 = 0;
    FUN_0028297c(local_234,&local_9c);
    FUN_002829f4(auStack_174,auStack_1ac);
    FUN_002f53c8(local_264,local_24c,local_234,auStack_174);
    FUN_00050150(&local_9c);
    FUN_00050150(local_108);
  }
  else {
    bVar8 = param_7 != 5;
    if (uVar4 != 0 || bVar8) {
      bVar1 = param_7 != 6;
      if (uVar4 != 0 || bVar1) {
        if (bVar8 || uVar4 != 2) {
          if (bVar1 || uVar4 != 2) {
            if (bVar8 || uVar4 != 3) {
              if (bVar1 || uVar4 != 3) {
                if (bVar8 || uVar4 != 5) {
                  if (bVar1 || uVar4 != 5) {
                    if (uVar4 != 6 || bVar1) {
                      FUN_002e2cc8(local_264,"");
                      FUN_002e2cc8(local_24c,"mulTransposed");
                      FUN_002e2cc8(local_234,
                                   "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/matmul.cpp"
                                  );
                      FUN_002bfcc8(&local_9c,0xffffff2e,local_264,local_24c);
                      FUN_002c01e0(&local_9c);
                      FUN_002bfaa0(&local_9c);
                      if (local_234[0] != auStack_22c) {
                        operator_delete(local_234[0]);
                      }
                      if (local_24c[0] != auStack_244) {
                        operator_delete(local_24c[0]);
                      }
                      if (local_264[0] != auStack_25c) {
                        operator_delete(local_264[0]);
                      }
                      pcVar6 = (code *)0x0;
                    }
                    else if (param_5 == 0) {
                      pcVar6 = FUN_002ead48 + 1;
                    }
                    else {
                      pcVar6 = FUN_002f0168 + 1;
                    }
                  }
                  else if (param_5 == 0) {
                    pcVar6 = FUN_002ea400 + 1;
                  }
                  else {
                    pcVar6 = FUN_002ef340 + 1;
                  }
                }
                else if (param_5 == 0) {
                  pcVar6 = FUN_002e71a8 + 1;
                }
                else {
                  pcVar6 = FUN_002ec680 + 1;
                }
              }
              else if (param_5 == 0) {
                pcVar6 = FUN_002ebc80 + 1;
              }
              else {
                pcVar6 = FUN_002f1190 + 1;
              }
            }
            else if (param_5 == 0) {
              pcVar6 = FUN_002e8280 + 1;
            }
            else {
              pcVar6 = FUN_002ed990 + 1;
            }
          }
          else if (param_5 == 0) {
            pcVar6 = FUN_002eb288 + 1;
          }
          else {
            pcVar6 = FUN_002f08f8 + 1;
          }
        }
        else if (param_5 == 0) {
          pcVar6 = FUN_002e9070 + 1;
        }
        else {
          pcVar6 = FUN_002ee688 + 1;
        }
      }
      else if (param_5 == 0) {
        pcVar6 = FUN_002e9e60 + 1;
      }
      else {
        pcVar6 = FUN_002efb88 + 1;
      }
    }
    else if (param_5 == 0) {
      pcVar6 = FUN_002e79b0 + 1;
    }
    else {
      pcVar6 = FUN_002ed228 + 1;
    }
    (*pcVar6)(local_21c,auStack_1ac,local_1e4);
    FUN_002829f4(&local_9c,auStack_1ac);
    FUN_0028819c(&local_9c,0);
  }
  FUN_00050150(auStack_1ac);
  FUN_00050150(local_1e4);
  FUN_00050150(local_21c);
  return;
}

