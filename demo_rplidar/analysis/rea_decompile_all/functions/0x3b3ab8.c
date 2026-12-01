// rea decompile_all
// name: FUN_003b3ab8
// address: 0x3b3ab8
// body: available
// range: 0x3b3ab8-0x3b4273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003b3ab8(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  ushort *puVar15;
  int unaff_r9;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint *puVar20;
  
  if (param_1[0x21] < 1) {
    if (param_2 == 0 || param_3 + 5U < param_3 + 4U) {
LAB_003b4086:
      uVar18 = param_1[0x5af];
      if ((int)uVar18 < 0xe) {
        param_1[0x5af] = uVar18 + 3;
        *(ushort *)(param_1 + 0x5ae) =
             (ushort)((param_4 + 2U & 0xffff) << (uVar18 & 0xff)) | *(ushort *)(param_1 + 0x5ae);
      }
      else {
        iVar11 = param_1[5];
        uVar17 = param_4 + 2U & 0xffff;
        param_1[5] = iVar11 + 1;
        uVar2 = (ushort)(uVar17 << (uVar18 & 0xff)) | *(ushort *)(param_1 + 0x5ae);
        *(ushort *)(param_1 + 0x5ae) = uVar2;
        *(char *)(param_1[2] + iVar11) = (char)uVar2;
        iVar11 = param_1[5];
        param_1[5] = iVar11 + 1;
        *(char *)(param_1[2] + iVar11) = (char)((uint)param_1[0x5ae] >> 8);
        iVar11 = param_1[0x5af];
        param_1[0x5af] = iVar11 + -0xd;
        *(short *)(param_1 + 0x5ae) = (short)((int)uVar17 >> (0x10U - iVar11 & 0xff));
      }
      FUN_003b2b70(param_1,&DAT_0041aab4,&DAT_0041aa3c);
      goto LAB_003b3cfc;
    }
  }
  else {
    if (*(int *)(*param_1 + 0x2c) == 2) {
      uVar18 = 0xf3ffc07f;
      piVar4 = param_1;
      do {
        uVar17 = uVar18 & 1;
        uVar18 = uVar18 >> 1;
        if ((uVar17 != 0) && ((short)piVar4[0x25] != 0)) {
          uVar13 = 0;
          goto LAB_003b410e;
        }
        piVar4 = piVar4 + 1;
      } while (param_1 + 0x20 != piVar4);
      if ((((short)param_1[0x2e] == 0) && ((short)param_1[0x2f] == 0)) &&
         ((short)param_1[0x32] == 0)) {
        piVar4 = param_1;
        do {
          piVar7 = piVar4 + 0x45;
          piVar4 = piVar4 + 1;
          if ((short)*piVar7 != 0) goto LAB_003b410c;
          uVar13 = 0;
        } while (param_1 + 0xe0 != piVar4);
      }
      else {
LAB_003b410c:
        uVar13 = 1;
      }
LAB_003b410e:
      *(undefined4 *)(*param_1 + 0x2c) = uVar13;
    }
    FUN_003b2ed0(param_1,param_1 + 0x2c6);
    FUN_003b2ed0(param_1,param_1 + 0x2c9);
    iVar11 = param_1[0x2c7];
    piVar4 = param_1 + 0x25;
    uVar18 = (uint)*(ushort *)((int)param_1 + 0x96);
    if (uVar18 == 0) {
      unaff_r9 = 3;
    }
    *(undefined2 *)((int)(piVar4 + iVar11 + 1) + 2) = 0xffff;
    if (uVar18 == 0) {
      piVar7 = (int *)0x8a;
    }
    else {
      unaff_r9 = 4;
      piVar7 = (int *)0x7;
    }
    if (-1 < iVar11) {
      uVar17 = 0xffffffff;
      iVar12 = 0;
      piVar8 = piVar4;
      do {
        iVar12 = iVar12 + 1;
        uVar6 = (uint)*(ushort *)((int)piVar8 + 6);
        sVar10 = (short)iVar12;
        if (iVar12 < (int)piVar7) {
          if (uVar6 != uVar18) {
            if (unaff_r9 <= iVar12) goto LAB_003b3d94;
            *(short *)(param_1 + uVar18 + 0x29f) = sVar10 + (short)param_1[uVar18 + 0x29f];
            goto joined_r0x003b3db6;
          }
        }
        else {
LAB_003b3d94:
          if (uVar18 == 0) {
            if (iVar12 < 0xb) {
              *(short *)(param_1 + 0x2b0) = (short)param_1[0x2b0] + 1;
            }
            else {
              *(short *)(param_1 + 0x2b1) = (short)param_1[0x2b1] + 1;
            }
          }
          else {
            if (uVar18 != uVar17) {
              piVar7 = param_1 + uVar18;
              sVar10 = (short)piVar7[0x29f] + 1;
            }
            if (uVar18 != uVar17) {
              *(short *)(piVar7 + 0x29f) = sVar10;
            }
            *(short *)(param_1 + 0x2af) = (short)param_1[0x2af] + 1;
          }
joined_r0x003b3db6:
          uVar17 = uVar18;
          if (uVar6 == 0) {
            unaff_r9 = 3;
            piVar7 = (int *)0x8a;
            iVar12 = 0;
          }
          else if (uVar6 == uVar18) {
            unaff_r9 = 3;
            piVar7 = (int *)0x6;
            iVar12 = 0;
            uVar17 = uVar6;
          }
          else {
            unaff_r9 = 4;
            piVar7 = (int *)0x7;
            iVar12 = 0;
          }
        }
        piVar8 = piVar8 + 1;
        uVar18 = uVar6;
      } while (piVar4 + iVar11 + 1 != piVar8);
    }
    iVar11 = param_1[0x2ca];
    piVar7 = param_1 + 0x262;
    uVar18 = (uint)*(ushort *)((int)param_1 + 0x98a);
    if (uVar18 == 0) {
      unaff_r9 = 3;
    }
    *(undefined2 *)((int)(piVar7 + iVar11 + 1) + 2) = 0xffff;
    if (uVar18 == 0) {
      piVar8 = (int *)0x8a;
    }
    else {
      unaff_r9 = 4;
      piVar8 = (int *)0x7;
    }
    if (-1 < iVar11) {
      uVar17 = 0xffffffff;
      iVar12 = 0;
      piVar3 = piVar7;
      do {
        iVar12 = iVar12 + 1;
        uVar6 = (uint)*(ushort *)((int)piVar3 + 6);
        sVar10 = (short)iVar12;
        if (iVar12 < (int)piVar8) {
          if (uVar6 != uVar18) {
            if (unaff_r9 <= iVar12) goto LAB_003b3dc8;
            *(short *)(param_1 + uVar18 + 0x29f) = sVar10 + (short)param_1[uVar18 + 0x29f];
            goto joined_r0x003b3de8;
          }
        }
        else {
LAB_003b3dc8:
          if (uVar18 == 0) {
            if (iVar12 < 0xb) {
              *(short *)(param_1 + 0x2b0) = (short)param_1[0x2b0] + 1;
            }
            else {
              *(short *)(param_1 + 0x2b1) = (short)param_1[0x2b1] + 1;
            }
          }
          else {
            if (uVar17 != uVar18) {
              piVar8 = param_1 + uVar18;
              sVar10 = (short)piVar8[0x29f] + 1;
            }
            if (uVar17 != uVar18) {
              *(short *)(piVar8 + 0x29f) = sVar10;
            }
            *(short *)(param_1 + 0x2af) = (short)param_1[0x2af] + 1;
          }
joined_r0x003b3de8:
          uVar17 = uVar18;
          if (uVar6 == 0) {
            unaff_r9 = 3;
            piVar8 = (int *)0x8a;
            iVar12 = 0;
          }
          else if (uVar6 == uVar18) {
            unaff_r9 = 3;
            piVar8 = (int *)0x6;
            iVar12 = 0;
            uVar17 = uVar6;
          }
          else {
            unaff_r9 = 4;
            piVar8 = (int *)0x7;
            iVar12 = 0;
          }
        }
        piVar3 = piVar3 + 1;
        uVar18 = uVar6;
      } while (piVar7 + iVar11 + 1 != piVar3);
    }
    FUN_003b2ed0(param_1,param_1 + 0x2cc);
    if (*(short *)((int)param_1 + 0xaba) == 0) {
      if (*(short *)((int)param_1 + 0xa82) != 0) {
        iVar11 = 0x11;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xab6) != 0) {
        iVar11 = 0x10;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xa86) != 0) {
        iVar11 = 0xf;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xab2) != 0) {
        iVar11 = 0xe;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xa8a) != 0) {
        iVar11 = 0xd;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xaae) != 0) {
        iVar11 = 0xc;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xa8e) != 0) {
        iVar11 = 0xb;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xaaa) != 0) {
        iVar11 = 10;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xa92) != 0) {
        iVar11 = 9;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xaa6) != 0) {
        iVar11 = 8;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xa96) != 0) {
        iVar11 = 7;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xaa2) != 0) {
        iVar11 = 6;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xa9a) != 0) {
        iVar11 = 5;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xa9e) != 0) {
        iVar11 = 4;
        goto LAB_003b422e;
      }
      if (*(short *)((int)param_1 + 0xa7e) != 0) {
        iVar11 = 3;
        goto LAB_003b422e;
      }
      iVar12 = 9;
      iVar16 = 3;
      iVar11 = 2;
    }
    else {
      iVar11 = 0x12;
LAB_003b422e:
      iVar16 = iVar11 + 1;
      iVar12 = iVar16 * 3;
    }
    iVar12 = param_1[0x5aa] + 0xe + iVar12;
    uVar17 = param_1[0x5ab] + 10U >> 3;
    uVar18 = iVar12 + 10U >> 3;
    param_1[0x5aa] = iVar12;
    if (uVar17 <= uVar18) {
      uVar18 = uVar17;
    }
    if (param_2 == 0 || uVar18 < param_3 + 4U) {
      if (uVar17 == uVar18 || param_1[0x22] == 4) goto LAB_003b4086;
      uVar18 = param_1[0x5af];
      if ((int)uVar18 < 0xe) {
        uVar17 = uVar18 + 3;
        param_1[0x5af] = uVar17;
        uVar18 = (param_4 + 4U & 0xffff) << (uVar18 & 0xff) & 0xffff |
                 (uint)*(ushort *)(param_1 + 0x5ae);
        *(short *)(param_1 + 0x5ae) = (short)uVar18;
      }
      else {
        uVar6 = param_4 + 4U & 0xffff;
        iVar12 = param_1[5];
        uVar2 = (ushort)(uVar6 << (uVar18 & 0xff)) | *(ushort *)(param_1 + 0x5ae);
        param_1[5] = iVar12 + 1;
        *(ushort *)(param_1 + 0x5ae) = uVar2;
        *(char *)(param_1[2] + iVar12) = (char)uVar2;
        iVar12 = param_1[5];
        param_1[5] = iVar12 + 1;
        *(char *)(param_1[2] + iVar12) = (char)((uint)param_1[0x5ae] >> 8);
        uVar17 = param_1[0x5af] - 0xd;
        uVar6 = (int)uVar6 >> (0x10U - param_1[0x5af] & 0xff);
        param_1[0x5af] = uVar17;
        uVar18 = uVar6 & 0xffff;
        *(short *)(param_1 + 0x5ae) = (short)uVar6;
      }
      iVar12 = param_1[0x2c7];
      uVar6 = param_1[0x2ca];
      uVar5 = iVar12 - 0x100;
      if ((int)uVar17 < 0xc) {
        uVar19 = uVar17 + 5;
        param_1[0x5af] = uVar19;
        uVar18 = (uVar5 & 0xffff) << (uVar17 & 0xff) & 0xffff | uVar18;
        uVar2 = (ushort)uVar18;
        *(ushort *)(param_1 + 0x5ae) = uVar2;
        if ((int)uVar19 < 0xc) goto LAB_003b41ca;
LAB_003b3eea:
        iVar9 = param_1[5];
        uVar2 = (ushort)((uVar6 & 0xffff) << (uVar19 & 0xff)) | uVar2;
        param_1[5] = iVar9 + 1;
        *(ushort *)(param_1 + 0x5ae) = uVar2;
        *(char *)(param_1[2] + iVar9) = (char)uVar2;
        iVar9 = param_1[5];
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)((uint)param_1[0x5ae] >> 8);
        uVar17 = param_1[0x5af] - 0xb;
        uVar5 = (int)(uVar6 & 0xffff) >> (0x10U - param_1[0x5af] & 0xff);
        param_1[0x5af] = uVar17;
        uVar18 = uVar5 & 0xffff;
        uVar2 = (ushort)uVar5;
        *(ushort *)(param_1 + 0x5ae) = uVar2;
        if (0xc < (int)uVar17) goto LAB_003b3f38;
LAB_003b41ea:
        uVar5 = uVar17 + 4;
        param_1[0x5af] = uVar5;
        uVar18 = (iVar16 - 4U & 0xffff) << (uVar17 & 0xff) & 0xffff | uVar18;
        *(short *)(param_1 + 0x5ae) = (short)uVar18;
      }
      else {
        uVar5 = uVar5 & 0xffff;
        iVar9 = param_1[5];
        uVar2 = (ushort)(uVar5 << (uVar17 & 0xff)) | (ushort)uVar18;
        param_1[5] = iVar9 + 1;
        *(ushort *)(param_1 + 0x5ae) = uVar2;
        *(char *)(param_1[2] + iVar9) = (char)uVar2;
        iVar9 = param_1[5];
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)((uint)param_1[0x5ae] >> 8);
        uVar19 = param_1[0x5af] - 0xb;
        uVar5 = (int)uVar5 >> (0x10U - param_1[0x5af] & 0xff);
        param_1[0x5af] = uVar19;
        uVar18 = uVar5 & 0xffff;
        uVar2 = (ushort)uVar5;
        *(ushort *)(param_1 + 0x5ae) = uVar2;
        if (0xb < (int)uVar19) goto LAB_003b3eea;
LAB_003b41ca:
        uVar17 = uVar19 + 5;
        uVar18 = (uVar6 & 0xffff) << (uVar19 & 0xff) & 0xffff | uVar18;
        param_1[0x5af] = uVar17;
        uVar2 = (ushort)uVar18;
        *(ushort *)(param_1 + 0x5ae) = uVar2;
        if ((int)uVar17 < 0xd) goto LAB_003b41ea;
LAB_003b3f38:
        iVar9 = param_1[5];
        uVar19 = iVar11 - 3U & 0xffff;
        param_1[5] = iVar9 + 1;
        uVar2 = (ushort)(uVar19 << (uVar17 & 0xff)) | uVar2;
        *(ushort *)(param_1 + 0x5ae) = uVar2;
        *(char *)(param_1[2] + iVar9) = (char)uVar2;
        iVar11 = param_1[5];
        param_1[5] = iVar11 + 1;
        *(char *)(param_1[2] + iVar11) = (char)((uint)param_1[0x5ae] >> 8);
        uVar5 = param_1[0x5af] - 0xc;
        uVar19 = (int)uVar19 >> (0x10U - param_1[0x5af] & 0xff);
        param_1[0x5af] = uVar5;
        uVar18 = uVar19 & 0xffff;
        *(short *)(param_1 + 0x5ae) = (short)uVar19;
      }
      iVar11 = 0;
      puVar15 = (ushort *)(param_1 + 0x5ae);
      puVar20 = (uint *)(param_1 + 0x5af);
      pbVar14 = &DAT_0041af34;
      do {
        while( true ) {
          iVar11 = iVar11 + 1;
          if (0xd < (int)uVar5) break;
          uVar17 = uVar5 & 0xff;
          uVar5 = uVar5 + 3;
          uVar18 = uVar18 | (uint)*(ushort *)((int)param_1 + (uint)*pbVar14 * 4 + 0xa7e) << uVar17 &
                            0xffff;
          *puVar15 = (ushort)uVar18;
          *puVar20 = uVar5;
          pbVar14 = pbVar14 + 1;
          if (iVar16 <= iVar11) goto LAB_003b4016;
        }
        iVar9 = param_1[5];
        uVar2 = *(ushort *)((int)param_1 + (uint)*pbVar14 * 4 + 0xa7e);
        uVar1 = (ushort)uVar18 | uVar2 << (uVar5 & 0xff);
        *puVar15 = uVar1;
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)uVar1;
        iVar9 = param_1[5];
        param_1[5] = iVar9 + 1;
        *(char *)(param_1[2] + iVar9) = (char)(*puVar15 >> 8);
        uVar5 = *puVar20 - 0xd;
        uVar17 = (int)(uint)uVar2 >> (0x10 - *puVar20 & 0xff);
        uVar18 = uVar17 & 0xffff;
        *puVar15 = (ushort)uVar17;
        *puVar20 = uVar5;
        pbVar14 = pbVar14 + 1;
      } while (iVar11 < iVar16);
LAB_003b4016:
      FUN_003b25e4(param_1,piVar4,iVar12);
      FUN_003b25e4(param_1,piVar7,uVar6);
      FUN_003b2b70(param_1,piVar4,piVar7);
      goto LAB_003b3cfc;
    }
  }
  FUN_003b3870(param_1,param_2,param_3,param_4);
LAB_003b3cfc:
  iVar11 = 0;
  piVar4 = param_1;
  do {
    iVar11 = iVar11 + 8;
    HintPreloadData(piVar4 + 0x4d);
    *(undefined2 *)(piVar4 + 0x25) = 0;
    *(undefined2 *)(piVar4 + 0x26) = 0;
    *(undefined2 *)(piVar4 + 0x27) = 0;
    *(undefined2 *)(piVar4 + 0x28) = 0;
    *(undefined2 *)(piVar4 + 0x29) = 0;
    *(undefined2 *)(piVar4 + 0x2a) = 0;
    *(undefined2 *)(piVar4 + 0x2b) = 0;
    *(undefined2 *)(piVar4 + 0x2c) = 0;
    piVar4 = piVar4 + 8;
  } while (iVar11 != 0x118);
  piVar4 = param_1 + 0x118;
  do {
    *(undefined2 *)(piVar4 + 0x25) = 0;
    piVar4 = piVar4 + 1;
  } while (param_1 + 0x11e != piVar4);
  piVar4 = param_1;
  do {
    *(undefined2 *)(piVar4 + 0x262) = 0;
    piVar4 = piVar4 + 1;
  } while (piVar4 != param_1 + 0x1e);
  piVar4 = param_1;
  do {
    *(undefined2 *)(piVar4 + 0x29f) = 0;
    piVar4 = piVar4 + 1;
  } while (piVar4 != param_1 + 0x13);
  *(undefined2 *)(param_1 + 0x125) = 1;
  param_1[0x5ab] = 0;
  param_1[0x5aa] = 0;
  param_1[0x5ac] = 0;
  param_1[0x5a8] = 0;
  if (param_4 == 0) {
    return;
  }
  if (param_1[0x5af] < 9) {
    if (0 < param_1[0x5af]) {
      iVar11 = param_1[5];
      param_1[5] = iVar11 + 1;
      *(char *)(param_1[2] + iVar11) = (char)param_1[0x5ae];
    }
  }
  else {
    iVar11 = param_1[5];
    param_1[5] = iVar11 + 1;
    *(char *)(param_1[2] + iVar11) = (char)param_1[0x5ae];
    iVar11 = param_1[5];
    param_1[5] = iVar11 + 1;
    *(char *)(param_1[2] + iVar11) = (char)((uint)param_1[0x5ae] >> 8);
  }
  *(undefined2 *)(param_1 + 0x5ae) = 0;
  param_1[0x5af] = 0;
  return;
}

