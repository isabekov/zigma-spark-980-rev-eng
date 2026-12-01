// rea decompile_all
// name: FUN_00262e14
// address: 0x262e14
// body: available
// range: 0x262e14-0x262f8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00262e14(undefined4 param_1,double *param_2,double *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double *extraout_r1;
  double *extraout_r1_00;
  uint uVar4;
  double *extraout_r2;
  double *extraout_r2_00;
  uint uVar5;
  uint uVar6;
  undefined4 *extraout_r3;
  uint uVar7;
  undefined4 *extraout_r3_00;
  undefined4 unaff_r7;
  bool bVar8;
  double dVar9;
  double dVar10;
  undefined8 uVar11;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  double *pdStack_54;
  uint uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  
  uVar6 = *(uint *)(param_2 + 1) & 0xf;
  if (uVar6 == 3) {
    uVar6 = *(uint *)(param_3 + 1);
    if ((uVar6 & 0xf) == 3) {
      if (*(uint *)(param_2 + 1) == 0x13) {
        uVar7 = *(uint *)param_2;
        uVar2 = *(uint *)((int)param_2 + 4);
        if (uVar6 == 0x13) {
          uVar6 = *(uint *)((int)param_3 + 4);
          return (uint)((int)((uVar2 - uVar6) - (uint)(uVar7 < *(uint *)param_3)) < 0 !=
                       (SBORROW4(uVar2,uVar6) !=
                       SBORROW4(uVar2 - uVar6,(uint)(uVar7 < *(uint *)param_3))));
        }
        dVar10 = *param_3;
        bVar8 = 0x3fffff < uVar2 + 0x200000;
        if (uVar2 + 0x200000 == 0x400000) {
          bVar8 = uVar7 != 0;
        }
        if (!bVar8) {
          dVar9 = (double)__aeabi_l2d(uVar7,uVar2);
          return (uint)(dVar9 < dVar10);
        }
        if (9.223372036854776e+18 <= dVar10) {
          return 1;
        }
        if (-9.223372036854776e+18 < dVar10) {
          uVar11 = __aeabi_d2lz(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20));
          iVar1 = (int)((ulonglong)uVar11 >> 0x20);
          bVar8 = uVar7 < (uint)uVar11;
          return (uint)((int)((uVar2 - iVar1) - (uint)bVar8) < 0 !=
                       (SBORROW4(uVar2,iVar1) != SBORROW4(uVar2 - iVar1,(uint)bVar8)));
        }
      }
      else {
        dVar10 = *param_2;
        if (uVar6 == 3) {
          return (uint)(dVar10 < *param_3);
        }
        uVar6 = *(uint *)param_3;
        uVar7 = *(uint *)((int)param_3 + 4);
        bVar8 = 0x3fffff < uVar7 + 0x200000;
        if (uVar7 + 0x200000 == 0x400000) {
          bVar8 = uVar6 != 0;
        }
        if (!bVar8) {
          dVar9 = (double)__aeabi_l2d(uVar6,uVar7);
          return (uint)(dVar10 < dVar9);
        }
        if (dVar10 < 9.223372036854776e+18) {
          if (-9.223372036854776e+18 <= dVar10) {
            uVar11 = __aeabi_d2lz(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20));
            iVar1 = (int)((ulonglong)uVar11 >> 0x20);
            bVar8 = (uint)uVar11 < uVar6;
            return (uint)((int)((iVar1 - uVar7) - (uint)bVar8) < 0 !=
                         (SBORROW4(iVar1,uVar7) != SBORROW4(iVar1 - uVar7,(uint)bVar8)));
          }
          return 1;
        }
      }
      return 0;
    }
  }
  else if ((uVar6 == 4) && (((ulonglong)param_3[1] & 0xf) == 4)) {
    uVar6 = FUN_00262a38(*(uint *)param_2,*(uint *)param_3);
    return uVar6 >> 0x1f;
  }
  uVar6 = FUN_002623d0(param_1,param_2,param_3,0x14);
  if (-1 < (int)uVar6) {
    return uVar6;
  }
  FUN_0025bef8(param_1,param_2,param_3);
  uVar6 = ~(uint)param_2;
  *extraout_r3 = param_3;
  extraout_r3[1] = param_1;
  extraout_r3[2] = unaff_r7;
  uVar7 = *(uint *)(extraout_r1 + 1) & 0xf;
  if (uVar7 == 3) {
    uVar7 = *(uint *)(extraout_r2 + 1);
    if ((uVar7 & 0xf) == 3) {
      if (*(uint *)(extraout_r1 + 1) == 0x13) {
        uVar6 = *(uint *)extraout_r1;
        uVar2 = *(uint *)((int)extraout_r1 + 4);
        if (uVar7 == 0x13) {
          uVar7 = *(uint *)((int)extraout_r2 + 4);
          return (uint)((int)((uVar7 - uVar2) - (uint)(*(uint *)extraout_r2 < uVar6)) < 0 ==
                       (SBORROW4(uVar7,uVar2) !=
                       SBORROW4(uVar7 - uVar2,(uint)(*(uint *)extraout_r2 < uVar6))));
        }
        dVar10 = *extraout_r2;
        bVar8 = 0x3fffff < uVar2 + 0x200000;
        if (uVar2 + 0x200000 == 0x400000) {
          bVar8 = uVar6 != 0;
        }
        if (!bVar8) {
          dVar9 = (double)__aeabi_l2d(uVar6,uVar2);
          return (uint)(dVar9 <= dVar10);
        }
        if (9.223372036854776e+18 <= dVar10) {
          return 1;
        }
        if (-9.223372036854776e+18 <= dVar10) {
          uVar11 = __aeabi_d2lz(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20));
          iVar1 = (int)((ulonglong)uVar11 >> 0x20);
          bVar8 = (uint)uVar11 < uVar6;
          return (uint)((int)((iVar1 - uVar2) - (uint)bVar8) < 0 ==
                       (SBORROW4(iVar1,uVar2) != SBORROW4(iVar1 - uVar2,(uint)bVar8)));
        }
      }
      else {
        dVar10 = *extraout_r1;
        if (uVar7 == 3) {
          return (uint)(dVar10 <= *extraout_r2);
        }
        uVar6 = *(uint *)extraout_r2;
        uVar7 = *(uint *)((int)extraout_r2 + 4);
        bVar8 = 0x3fffff < uVar7 + 0x200000;
        if (uVar7 + 0x200000 == 0x400000) {
          bVar8 = uVar6 != 0;
        }
        if (!bVar8) {
          dVar9 = (double)__aeabi_l2d(uVar6,uVar7);
          return (uint)(dVar10 <= dVar9);
        }
        if (dVar10 < 9.223372036854776e+18) {
          if (-9.223372036854776e+18 < dVar10) {
            uVar11 = __aeabi_d2lz(SUB84(dVar10,0),(int)((ulonglong)dVar10 >> 0x20));
            iVar1 = (int)((ulonglong)uVar11 >> 0x20);
            bVar8 = uVar6 < (uint)uVar11;
            return (uint)((int)((uVar7 - iVar1) - (uint)bVar8) < 0 ==
                         (SBORROW4(uVar7,iVar1) != SBORROW4(uVar7 - iVar1,(uint)bVar8)));
          }
          return 1;
        }
      }
      return 0;
    }
  }
  else if ((uVar7 == 4) && (((ulonglong)extraout_r2[1] & 0xf) == 4)) {
    iVar1 = FUN_00262a38(*(uint *)extraout_r1,*(uint *)extraout_r2);
    return (uint)(iVar1 < 1);
  }
  uVar7 = FUN_002623d0(uVar6,extraout_r1,extraout_r2,0x15);
  if (-1 < (int)uVar7) {
    return uVar7;
  }
  uVar7 = *(ushort *)(*(int *)(uVar6 + 0x14) + 0x22) | 0x80;
  *(short *)(*(int *)(uVar6 + 0x14) + 0x22) = (short)uVar7;
  iVar1 = FUN_002623d0(uVar6,extraout_r2,extraout_r1,0x14);
  *(ushort *)(*(int *)(uVar6 + 0x14) + 0x22) = *(ushort *)(*(int *)(uVar6 + 0x14) + 0x22) ^ 0x80;
  if (-1 < iVar1) {
    return (uint)(iVar1 == 0);
  }
  FUN_0025bef8(uVar6,extraout_r1,extraout_r2);
  uVar2 = ~(uint)extraout_r1;
  *extraout_r3_00 = extraout_r2;
  extraout_r3_00[1] = uVar6;
  extraout_r3_00[2] = uVar7;
  uStack_44 = 0x263137;
  uVar5 = *(uint *)(extraout_r1_00 + 1);
  uVar4 = *(uint *)(extraout_r2_00 + 1);
  pdStack_54 = extraout_r1;
  uStack_4c = uVar6;
  uStack_48 = uVar7;
  if (((uVar5 ^ uVar4) & 0x3f) != 0) {
    if (((uVar5 ^ uVar4) & 0xf) != 0) {
      return 0;
    }
    if ((uVar5 & 0xf) != 3) {
      return 0;
    }
    if (uVar5 == 0x13) {
      iStack_68 = *(int *)extraout_r1_00;
      iStack_64 = *(int *)((int)extraout_r1_00 + 4);
    }
    else {
      iVar1 = FUN_00262b30(extraout_r1_00,&iStack_68,0);
      if (iVar1 == 0) {
        return 0;
      }
      uVar4 = *(uint *)(extraout_r2_00 + 1);
    }
    if (uVar4 == 0x13) {
      iStack_60 = *(int *)extraout_r2_00;
      iStack_5c = *(int *)((int)extraout_r2_00 + 4);
    }
    else {
      iVar1 = FUN_00262b30(extraout_r2_00,&iStack_60,0);
      if (iVar1 == 0) {
        return 0;
      }
    }
    return (uint)(iStack_64 == iStack_5c && iStack_68 == iStack_60);
  }
  switch(uVar5 & 0x3f) {
  case 0:
    goto switchD_0026317c_caseD_0;
  default:
    uVar6 = (uint)(*(int *)extraout_r1_00 == *(int *)extraout_r2_00);
    break;
  case 3:
    uVar6 = (uint)(*extraout_r1_00 == *extraout_r2_00);
    break;
  case 5:
    iVar1 = *(int *)extraout_r2_00;
    if (*(int *)extraout_r1_00 != iVar1) {
      if (uVar2 == 0) {
        return 0;
      }
      iVar3 = *(int *)(*(int *)extraout_r1_00 + 0x18);
      if ((iVar3 == 0) || ((int)((uint)*(byte *)(iVar3 + 6) << 0x1a) < 0)) {
LAB_002631f2:
        iVar1 = *(int *)(iVar1 + 0x18);
        goto joined_r0x0026329e;
      }
      iVar1 = FUN_002621a0(iVar3,5,*(undefined4 *)(*(int *)(uVar2 + 0x10) + 0x9c));
      if (iVar1 == 0) {
        iVar1 = *(int *)extraout_r2_00;
        goto LAB_002631f2;
      }
LAB_00263210:
      FUN_00262260(uVar2,iVar1,extraout_r1_00,extraout_r2_00,*(undefined4 *)(uVar2 + 0xc),1);
      iVar1 = (*(int **)(uVar2 + 0xc))[2];
      if ((iVar1 == 0) || ((iVar1 == 1 && (**(int **)(uVar2 + 0xc) == 0)))) {
        return 0;
      }
    }
    goto switchD_0026317c_caseD_0;
  case 7:
    iVar1 = *(int *)extraout_r2_00;
    if (*(int *)extraout_r1_00 != iVar1) {
      if (uVar2 == 0) {
        return 0;
      }
      iVar3 = *(int *)(*(int *)extraout_r1_00 + 8);
      if ((iVar3 != 0) && (-1 < (int)((uint)*(byte *)(iVar3 + 6) << 0x1a))) {
        iVar1 = FUN_002621a0(iVar3,5,*(undefined4 *)(*(int *)(uVar2 + 0x10) + 0x9c));
        if (iVar1 != 0) goto LAB_00263210;
        iVar1 = *(int *)extraout_r2_00;
      }
      iVar1 = *(int *)(iVar1 + 8);
joined_r0x0026329e:
      if (iVar1 == 0) {
        return 0;
      }
      if ((int)((uint)*(byte *)(iVar1 + 6) << 0x1a) < 0) {
        return 0;
      }
      iVar1 = FUN_002621a0(iVar1,5,*(undefined4 *)(*(int *)(uVar2 + 0x10) + 0x9c));
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_00263210;
    }
switchD_0026317c_caseD_0:
    uVar6 = 1;
    break;
  case 0x13:
    uVar6 = (uint)(*(int *)((int)extraout_r1_00 + 4) == *(int *)((int)extraout_r2_00 + 4) &&
                  *(int *)extraout_r1_00 == *(int *)extraout_r2_00);
    break;
  case 0x14:
    uVar6 = FUN_00261314(*(int *)extraout_r1_00,*(int *)extraout_r2_00,uVar5 & 0x3f,
                         extraout_r3_00 + 3);
  }
  return uVar6;
}

