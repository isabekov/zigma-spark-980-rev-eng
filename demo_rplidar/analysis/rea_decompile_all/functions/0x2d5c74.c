// rea decompile_all
// name: FUN_002d5c74
// address: 0x2d5c74
// body: available
// range: 0x2d5c74-0x2d5c99 inclusive
// range: 0x2d5ca8-0x2d5d29 inclusive
// range: 0x2d5d32-0x2d5f51 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002d5c74(double *param_1,void *param_2,uint param_3,int param_4)

{
  double *pdVar1;
  undefined4 uVar2;
  float *pfVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined2 uVar6;
  double *pdVar7;
  uint uVar8;
  void *__dest;
  void *pvVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  undefined2 *puVar12;
  undefined4 *puVar13;
  undefined2 *puVar14;
  size_t __n;
  uint in_fpscr;
  int iVar15;
  uint uVar16;
  undefined1 **local_ec;
  undefined1 **local_e8;
  undefined1 *local_e4;
  undefined1 *local_dc [2];
  undefined1 auStack_d4 [16];
  undefined1 *local_c4 [2];
  undefined1 auStack_bc [16];
  undefined1 *local_ac [2];
  undefined1 auStack_a4 [16];
  undefined1 auStack_94 [112];
  
  uVar8 = (param_3 & 0xfff) >> 3;
  param_3 = param_3 & 7;
  if (3 < uVar8) {
    FUN_002d31f4(local_dc,"The number of channels must be 1, 2, 3 or 4");
    FUN_002d31f4(local_c4,"cvScalarToRawData");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffff2d,local_dc,local_c4,local_ac,0x5b2);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != auStack_d4) {
      operator_delete(local_dc[0]);
    }
    switch(param_3) {
    case 0:
      goto switchD_002d5c96_caseD_0;
    case 1:
      goto switchD_002d5c96_caseD_1;
    case 2:
      goto switchD_002d5c96_caseD_2;
    case 3:
      goto switchD_002d5c96_caseD_3;
    case 4:
      goto switchD_002d5c96_caseD_4;
    case 5:
      goto switchD_002d5c96_caseD_5;
    case 6:
      goto switchD_002d5c96_caseD_6;
    default:
      goto switchD_002d5c96_default;
    }
  }
  switch(param_3) {
  case 0:
switchD_002d5c96_caseD_0:
    param_1 = param_1 + uVar8 + 1;
    puVar10 = (undefined1 *)(uVar8 + (int)param_2);
    do {
      while( true ) {
        param_1 = param_1 + -1;
        uVar16 = VectorFloatToSigned(*param_1,(byte)(in_fpscr >> 0x16) & 3);
        if ((uVar16 & 0xffffff00) == 0) break;
        uVar5 = 0xff;
        if ((int)uVar16 < 1) {
          uVar5 = 0;
        }
        puVar11 = puVar10 + -1;
        *puVar10 = uVar5;
        puVar10 = puVar11;
        if ((undefined1 *)((int)param_2 + -1) == puVar11) goto LAB_002d5d62;
      }
      puVar11 = puVar10 + -1;
      *puVar10 = (char)uVar16;
      puVar10 = puVar11;
    } while ((undefined1 *)((int)param_2 + -1) != puVar11);
    break;
  case 1:
switchD_002d5c96_caseD_1:
    param_1 = param_1 + uVar8 + 1;
    puVar10 = (undefined1 *)(uVar8 + (int)param_2);
    do {
      param_1 = param_1 + -1;
      iVar15 = VectorFloatToSigned(*param_1,(byte)(in_fpscr >> 0x16) & 3);
      if ((iVar15 + 0x80U & 0xffffff00) == 0) {
        uVar5 = (undefined1)iVar15;
      }
      else if (iVar15 < 1) {
        uVar5 = 0x80;
      }
      else {
        uVar5 = 0x7f;
      }
      puVar11 = puVar10 + -1;
      *puVar10 = uVar5;
      puVar10 = puVar11;
    } while ((undefined1 *)((int)param_2 + -1) != puVar11);
    break;
  case 2:
switchD_002d5c96_caseD_2:
    param_1 = param_1 + uVar8 + 1;
    puVar14 = (undefined2 *)((int)param_2 + uVar8 * 2);
    do {
      while( true ) {
        param_1 = param_1 + -1;
        uVar16 = VectorFloatToSigned(*param_1,(byte)(in_fpscr >> 0x16) & 3);
        if ((uVar16 & 0xffff0000) == 0) break;
        uVar6 = 0xffff;
        if ((int)uVar16 < 1) {
          uVar6 = 0;
        }
        puVar12 = puVar14 + -1;
        *puVar14 = uVar6;
        puVar14 = puVar12;
        if (puVar12 == (undefined2 *)((int)param_2 + -2)) goto LAB_002d5d62;
      }
      puVar12 = puVar14 + -1;
      *puVar14 = (short)uVar16;
      puVar14 = puVar12;
    } while (puVar12 != (undefined2 *)((int)param_2 + -2));
    break;
  case 3:
switchD_002d5c96_caseD_3:
    param_1 = param_1 + uVar8 + 1;
    puVar14 = (undefined2 *)((int)param_2 + uVar8 * 2);
    do {
      param_1 = param_1 + -1;
      iVar15 = VectorFloatToSigned(*param_1,(byte)(in_fpscr >> 0x16) & 3);
      if ((iVar15 + 0x8000U & 0xffff0000) == 0) {
        uVar6 = (undefined2)iVar15;
      }
      else if (iVar15 < 1) {
        uVar6 = 0x8000;
      }
      else {
        uVar6 = 0x7fff;
      }
      puVar12 = puVar14 + -1;
      *puVar14 = uVar6;
      puVar14 = puVar12;
    } while (puVar12 != (undefined2 *)((int)param_2 + -2));
    break;
  case 4:
switchD_002d5c96_caseD_4:
    param_1 = param_1 + uVar8 + 1;
    puVar4 = (undefined4 *)((int)param_2 + uVar8 * 4);
    do {
      param_1 = param_1 + -1;
      uVar2 = VectorFloatToSigned(*param_1,(byte)(in_fpscr >> 0x16) & 3);
      puVar13 = puVar4 + -1;
      *puVar4 = uVar2;
      puVar4 = puVar13;
    } while (puVar13 != (undefined4 *)((int)param_2 + -4));
    break;
  case 5:
switchD_002d5c96_caseD_5:
    pfVar3 = (float *)((int)param_2 + (uVar8 + 1) * 4);
    pdVar7 = param_1 + uVar8 + 1;
    do {
      pdVar7 = pdVar7 + -1;
      pfVar3 = pfVar3 + -1;
      *pfVar3 = (float)*pdVar7;
    } while (pdVar7 != param_1);
    break;
  case 6:
switchD_002d5c96_caseD_6:
    puVar4 = (undefined4 *)(uVar8 * 8 + 8 + (int)param_2);
    pdVar7 = param_1 + uVar8 + 1;
    do {
      pdVar1 = pdVar7 + -1;
      uVar2 = *(undefined4 *)((int)pdVar7 + -4);
      puVar4[-2] = *(undefined4 *)pdVar1;
      puVar4[-1] = uVar2;
      puVar4 = puVar4 + -2;
      pdVar7 = pdVar1;
    } while (pdVar1 != param_1);
    break;
  default:
switchD_002d5c96_default:
    local_e4 = auStack_d4;
    local_e8 = local_dc;
    local_ec = local_c4;
    FUN_002d31f4(local_e8,"");
    FUN_002d31f4(local_ec,"cvScalarToRawData");
    FUN_002d31f4(local_ac,
                 "/home/abao/work/libs/am580/buildroot_src/rootfs_build/opencv-2.4.13.2/modules/core/src/array.cpp"
                );
    FUN_002bfcc8(auStack_94,0xffffffef,local_e8,local_ec,local_ac,0x5e0);
    FUN_002c01e0(auStack_94);
    FUN_002bfaa0(auStack_94);
    if (local_ac[0] != auStack_a4) {
      operator_delete(local_ac[0]);
    }
    if (local_c4[0] != auStack_bc) {
      operator_delete(local_c4[0]);
    }
    if (local_dc[0] != local_e4) {
      operator_delete(local_dc[0]);
    }
  }
LAB_002d5d62:
  if (param_4 != 0) {
    __n = uVar8 + 1 << (0xba50U >> (param_3 << 1) & 3);
    __dest = (void *)(((0x48442211U >> (param_3 << 2) & 0xf) * 0xc - __n) + (int)param_2);
    do {
      pvVar9 = (void *)((int)__dest - __n);
      memcpy(__dest,param_2,__n);
      __dest = pvVar9;
    } while ((int)__n < (int)((__n - (int)param_2) + (int)pvVar9));
  }
  return;
}

