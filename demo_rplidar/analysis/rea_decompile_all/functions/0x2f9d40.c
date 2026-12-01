// rea decompile_all
// name: FUN_002f9d40
// address: 0x2f9d40
// body: available
// range: 0x2f9d40-0x2fa01d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002f9d40(undefined4 param_1,undefined4 param_2,byte *param_3,int param_4)

{
  size_t sVar1;
  byte *__s;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  undefined1 *apuStack_4080 [2];
  undefined1 auStack_4078 [16];
  undefined1 *apuStack_4068 [2];
  undefined1 auStack_4060 [16];
  undefined1 *apuStack_4050 [2];
  undefined1 auStack_4048 [16];
  byte bStack_4038;
  byte local_4037 [16403];
  
  if (param_3 == (byte *)0x0) {
    FUN_002f8620(apuStack_4080,"Null string pointer");
    FUN_002f8620(apuStack_4068,"icvYMLWriteString");
    FUN_002f8620(apuStack_4050,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(&bStack_4038,0xffffffe5,apuStack_4080,apuStack_4068,apuStack_4050,0x67f);
    FUN_002c01e0(&bStack_4038);
    FUN_002bfaa0(&bStack_4038);
    if (apuStack_4050[0] != auStack_4048) {
      operator_delete(apuStack_4050[0]);
    }
    if (apuStack_4068[0] != auStack_4060) {
      operator_delete(apuStack_4068[0]);
    }
    if (apuStack_4080[0] != auStack_4078) {
      operator_delete(apuStack_4080[0]);
    }
  }
  sVar1 = strlen((char *)param_3);
  if (0x1000 < (int)sVar1) {
    FUN_002f8620(apuStack_4080,"The written string is too long");
    FUN_002f8620(apuStack_4068,"icvYMLWriteString");
    FUN_002f8620(apuStack_4050,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/persistence.cpp"
                );
    FUN_002bfcc8(&bStack_4038,0xfffffffb,apuStack_4080,apuStack_4068,apuStack_4050,0x683);
    FUN_002c01e0(&bStack_4038);
    FUN_002bfaa0(&bStack_4038);
    if (apuStack_4050[0] != auStack_4048) {
      operator_delete(apuStack_4050[0]);
    }
    if (apuStack_4068[0] != auStack_4060) {
      operator_delete(apuStack_4068[0]);
    }
    if (apuStack_4080[0] != auStack_4078) {
      operator_delete(apuStack_4080[0]);
    }
  }
  if (param_4 == 0 && sVar1 != 0) {
    uVar3 = (uint)(char)*param_3;
    uVar4 = (uint)(char)param_3[sVar1 - 1];
    if ((uVar4 == uVar3) && (uVar4 == 0x27 || uVar4 == 0x22)) goto LAB_002f9ec2;
    bStack_4038 = 0x22;
    if (0 < (int)sVar1) {
      bVar10 = false;
      goto LAB_002f9db0;
    }
    pbVar5 = local_4037;
LAB_002f9e9c:
    uVar4 = uVar3 & 0xff;
    bVar9 = uVar4 != 0x2d;
    bVar10 = uVar4 - 0x2d == 1;
    if (1 < uVar4 - 0x2d) {
      bVar9 = 8 < uVar4 - 0x30;
      bVar10 = uVar4 - 0x30 == 9;
    }
    if (uVar3 == 0x2b || (!bVar9 || bVar10)) goto LAB_002f9ee0;
    param_3 = local_4037;
  }
  else {
    bStack_4038 = 0x22;
    if ((int)sVar1 < 1) {
      pbVar5 = local_4037;
    }
    else {
      bVar10 = true;
LAB_002f9db0:
      bStack_4038 = 0x22;
      pbVar5 = local_4037;
      pbVar7 = param_3 + -1;
      iVar6 = 0;
      do {
        while( true ) {
          pbVar7 = pbVar7 + 1;
          bVar2 = *pbVar7;
          uVar4 = (uint)bVar2;
          uVar8 = uVar4 - 0x61;
          uVar3 = uVar4 - 0x30;
          if (!bVar10) break;
          bVar11 = 8 < uVar3;
          bVar9 = uVar3 == 9;
          if (9 < uVar3) {
            bVar11 = 0x18 < uVar8;
            bVar9 = uVar8 == 0x19;
          }
          if (bVar11 && !bVar9) goto LAB_002f9de2;
LAB_002f9e06:
          *pbVar5 = bVar2;
          pbVar5 = pbVar5 + 1;
LAB_002f9e0a:
          iVar6 = iVar6 + 1;
          if ((int)sVar1 <= iVar6) goto LAB_002f9e94;
        }
        bVar11 = 8 < uVar3;
        bVar9 = uVar3 == 9;
        if (9 < uVar3) {
          bVar11 = 0x18 < uVar8;
          bVar9 = uVar8 == 0x19;
        }
        if ((!bVar11 || bVar9) || ((uVar4 - 0x41 & 0xff) < 0x1a)) goto LAB_002f9e06;
        if (bVar2 == 0x5f || bVar2 == 0x20) {
LAB_002f9de2:
          if ((uVar4 - 0x41 & 0xff) < 0x1a) goto LAB_002f9e06;
        }
        else {
          bVar9 = 0x2c < bVar2;
          if (bVar2 != 0x2d) {
            bVar9 = uVar4 != 0x28;
          }
          if ((!bVar9 || (bVar2 == 0x2d || uVar4 == 0x29)) ||
             ((bVar2 & 0xfb) == 0x2b || bVar2 == 0x3b)) goto LAB_002f9de2;
          bVar10 = true;
        }
        if (0x1f < uVar4 && (bVar2 != 0x22 && (bVar2 != 0x5c && bVar2 != 0x27))) goto LAB_002f9e06;
        *pbVar5 = 0x5c;
        if (0x1f < uVar4) {
LAB_002f9ed6:
          pbVar5[1] = bVar2;
          pbVar5 = pbVar5 + 2;
          goto LAB_002f9e0a;
        }
        if (bVar2 == 10) {
          bVar2 = 0x6e;
          goto LAB_002f9ed6;
        }
        if (bVar2 == 0xd) {
          pbVar5[1] = 0x72;
          pbVar5 = pbVar5 + 2;
          goto LAB_002f9e0a;
        }
        if (bVar2 != 9) {
          __s = pbVar5 + 1;
          pbVar5 = pbVar5 + 4;
          sprintf((char *)__s,"x%02x");
          goto LAB_002f9e0a;
        }
        iVar6 = iVar6 + 1;
        pbVar5[1] = 0x74;
        pbVar5 = pbVar5 + 2;
      } while (iVar6 < (int)sVar1);
LAB_002f9e94:
      if (!bVar10) {
        uVar3 = (uint)(char)*param_3;
        goto LAB_002f9e9c;
      }
    }
LAB_002f9ee0:
    param_3 = &bStack_4038;
    *pbVar5 = 0x22;
    pbVar5 = pbVar5 + 1;
  }
  *pbVar5 = 0;
LAB_002f9ec2:
  FUN_002f9658(param_1,param_2,param_3);
  return;
}

