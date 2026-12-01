// rea decompile_all
// name: FUN_002ff174
// address: 0x2ff174
// body: available
// range: 0x2ff174-0x2ff469 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002ff174(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  byte bVar1;
  byte *pbVar2;
  byte *param0;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  undefined1 *apuStack_6080 [2];
  undefined1 auStack_6078 [16];
  undefined1 *apuStack_6068 [2];
  undefined1 auStack_6060 [16];
  undefined1 *apuStack_6050 [2];
  undefined1 auStack_6048 [16];
  byte bStack_6038;
  byte local_6037 [24595];
  
  if (param_3 == (byte *)0x0) {
    FUN_002f8620(apuStack_6080,"Null string pointer");
    FUN_002f8620(apuStack_6068,"icvXMLWriteString");
    FUN_002f8620(apuStack_6050,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(&bStack_6038,0xffffffe5,apuStack_6080,apuStack_6068,apuStack_6050,0x9e7);
    FUN_002c01e0(&bStack_6038);
    FUN_002bfaa0(&bStack_6038);
    if (apuStack_6050[0] != auStack_6048) {
      operator_delete(apuStack_6050[0]);
    }
    if (apuStack_6068[0] != auStack_6060) {
      operator_delete(apuStack_6068[0]);
    }
    if (apuStack_6080[0] != auStack_6078) {
      operator_delete(apuStack_6080[0]);
    }
  }
  pbVar2 = (byte *)strlen((char *)param_3);
  if (0x1000 < (int)pbVar2) {
    FUN_002f8620(apuStack_6080,"The written string is too long");
    FUN_002f8620(apuStack_6068,"icvXMLWriteString");
    FUN_002f8620(apuStack_6050,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(&bStack_6038,0xfffffffb,apuStack_6080,apuStack_6068,apuStack_6050,0x9eb);
    FUN_002c01e0(&bStack_6038);
    FUN_002bfaa0(&bStack_6038);
    if (apuStack_6050[0] != auStack_6048) {
      operator_delete(apuStack_6050[0]);
    }
    if (apuStack_6068[0] != auStack_6060) {
      operator_delete(apuStack_6068[0]);
    }
    if (apuStack_6080[0] != auStack_6078) {
      operator_delete(apuStack_6080[0]);
    }
  }
  if (param_4 == 0 && pbVar2 != (byte *)0x0) {
    uVar4 = (uint)(char)*param_3;
    bVar9 = false;
    if (uVar4 == 0x22) {
      if (param_3[(int)(pbVar2 + -1)] == 0x22) goto LAB_002ff2c0;
      bStack_6038 = 0x22;
      if (0 < (int)pbVar2) goto LAB_002ff1e0;
      pbVar6 = local_6037;
    }
    else {
      bStack_6038 = 0x22;
      if (0 < (int)pbVar2) goto LAB_002ff1e0;
      pbVar6 = local_6037;
LAB_002ff290:
      uVar3 = uVar4 & 0xff;
      bVar10 = uVar3 != 0x2d;
      bVar9 = uVar3 - 0x2d == 1;
      if (1 < uVar3 - 0x2d) {
        bVar10 = 8 < uVar3 - 0x30;
        bVar9 = uVar3 - 0x30 == 9;
      }
      if (uVar4 == 0x2b || (!bVar10 || bVar9)) goto LAB_002ff2f2;
    }
    param_3 = local_6037;
    iVar7 = 1;
  }
  else {
    bStack_6038 = 0x22;
    if ((int)pbVar2 < 1) {
      pbVar6 = local_6037;
    }
    else {
      bVar9 = true;
LAB_002ff1e0:
      bStack_6038 = 0x22;
      pbVar8 = param_3 + -1;
      iVar7 = 0;
      pbVar6 = local_6037;
      do {
        while( true ) {
          pbVar8 = pbVar8 + 1;
          bVar1 = *pbVar8;
          uVar4 = (uint)(char)bVar1;
          if (uVar4 == 0x20 || (char)bVar1 < '\0') break;
          if ((int)uVar4 < 0x20) {
            *pbVar6 = 0x26;
            if (uVar4 != 0x3c) goto joined_r0x002ff2e0;
LAB_002ff312:
            pbVar5 = pbVar6 + 3;
            pbVar6[1] = 'l';
            pbVar6[2] = 't';
          }
          else {
            if (uVar4 == 0x3c) {
              *pbVar6 = 0x26;
              goto LAB_002ff312;
            }
            if (1 < bVar1 - 0x26 && (uVar4 != 0x3e && uVar4 != 0x22)) {
              *pbVar6 = bVar1;
              goto LAB_002ff226;
            }
            *pbVar6 = 0x26;
joined_r0x002ff2e0:
            if (uVar4 == 0x3e) {
              pbVar5 = pbVar6 + 3;
              pbVar6[1] = 0x67;
              pbVar6[2] = 0x74;
            }
            else {
              param0 = pbVar6 + 1;
              if (uVar4 == 0x26) {
                pbVar5 = pbVar6 + 4;
                param0[0] = 0x61;
                param0[1] = 0x6d;
                pbVar6[3] = 0x70;
              }
              else if (uVar4 == 0x27) {
                pbVar5 = pbVar6 + 5;
                param0[0] = 0x61;
                param0[1] = 0x70;
                param0[2] = 0x6f;
                param0[3] = 0x73;
              }
              else if (uVar4 == 0x22) {
                pbVar5 = pbVar6 + 5;
                param0[0] = 0x71;
                param0[1] = 0x75;
                param0[2] = 0x6f;
                param0[3] = 0x74;
              }
              else {
                sprintf((char *)param0,"#x%02x",uVar4);
                pbVar5 = pbVar6 + 5;
              }
            }
          }
          iVar7 = iVar7 + 1;
          pbVar6 = pbVar5 + 1;
          *pbVar5 = 0x3b;
          bVar9 = true;
          if ((int)pbVar2 <= iVar7) goto LAB_002ff28a;
        }
        bVar9 = true;
        *pbVar6 = bVar1;
LAB_002ff226:
        pbVar6 = pbVar6 + 1;
        iVar7 = iVar7 + 1;
      } while (iVar7 < (int)pbVar2);
LAB_002ff28a:
      if (!bVar9) {
        uVar4 = (uint)(char)*param_3;
        goto LAB_002ff290;
      }
    }
LAB_002ff2f2:
    param_3 = &bStack_6038;
    *pbVar6 = 0x22;
    pbVar6 = pbVar6 + 1;
    iVar7 = 0;
  }
  pbVar2 = pbVar6 + (-iVar7 - (int)&bStack_6038);
  *pbVar6 = 0;
LAB_002ff2c0:
  FUN_002fefc8(param_1,param_2,param_3,pbVar2);
  return;
}

