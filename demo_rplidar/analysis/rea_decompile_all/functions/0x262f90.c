// rea decompile_all
// name: FUN_00262f90
// address: 0x262f90
// body: available
// range: 0x262f90-0x263147 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00262f90(int param_1,double *param_2,double *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  double *extraout_r1;
  uint uVar4;
  double *extraout_r2;
  uint uVar5;
  uint uVar6;
  undefined4 *extraout_r3;
  bool bVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  double *pdStack_34;
  double *pdStack_30;
  int iStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  uVar6 = *(uint *)(param_2 + 1) & 0xf;
  if (uVar6 == 3) {
    uVar6 = *(uint *)(param_3 + 1);
    if ((uVar6 & 0xf) == 3) {
      if (*(uint *)(param_2 + 1) == 0x13) {
        uVar2 = *(uint *)param_2;
        uVar4 = *(uint *)((int)param_2 + 4);
        if (uVar6 == 0x13) {
          uVar6 = *(uint *)((int)param_3 + 4);
          return (uint)((int)((uVar6 - uVar4) - (uint)(*(uint *)param_3 < uVar2)) < 0 ==
                       (SBORROW4(uVar6,uVar4) !=
                       SBORROW4(uVar6 - uVar4,(uint)(*(uint *)param_3 < uVar2))));
        }
        dVar9 = *param_3;
        bVar7 = 0x3fffff < uVar4 + 0x200000;
        if (uVar4 + 0x200000 == 0x400000) {
          bVar7 = uVar2 != 0;
        }
        if (!bVar7) {
          dVar8 = (double)__aeabi_l2d(uVar2,uVar4);
          return (uint)(dVar8 <= dVar9);
        }
        if (9.223372036854776e+18 <= dVar9) {
          return 1;
        }
        if (-9.223372036854776e+18 <= dVar9) {
          uVar10 = __aeabi_d2lz(SUB84(dVar9,0),(int)((ulonglong)dVar9 >> 0x20));
          iVar1 = (int)((ulonglong)uVar10 >> 0x20);
          bVar7 = (uint)uVar10 < uVar2;
          return (uint)((int)((iVar1 - uVar4) - (uint)bVar7) < 0 ==
                       (SBORROW4(iVar1,uVar4) != SBORROW4(iVar1 - uVar4,(uint)bVar7)));
        }
      }
      else {
        dVar9 = *param_2;
        if (uVar6 == 3) {
          return (uint)(dVar9 <= *param_3);
        }
        uVar6 = *(uint *)param_3;
        uVar2 = *(uint *)((int)param_3 + 4);
        bVar7 = 0x3fffff < uVar2 + 0x200000;
        if (uVar2 + 0x200000 == 0x400000) {
          bVar7 = uVar6 != 0;
        }
        if (!bVar7) {
          dVar8 = (double)__aeabi_l2d(uVar6,uVar2);
          return (uint)(dVar9 <= dVar8);
        }
        if (dVar9 < 9.223372036854776e+18) {
          if (-9.223372036854776e+18 < dVar9) {
            uVar10 = __aeabi_d2lz(SUB84(dVar9,0),(int)((ulonglong)dVar9 >> 0x20));
            iVar1 = (int)((ulonglong)uVar10 >> 0x20);
            bVar7 = uVar6 < (uint)uVar10;
            return (uint)((int)((uVar2 - iVar1) - (uint)bVar7) < 0 ==
                         (SBORROW4(uVar2,iVar1) != SBORROW4(uVar2 - iVar1,(uint)bVar7)));
          }
          return 1;
        }
      }
      return 0;
    }
  }
  else if ((uVar6 == 4) && (((ulonglong)param_3[1] & 0xf) == 4)) {
    iVar1 = FUN_00262a38(*(uint *)param_2,*(uint *)param_3);
    return (uint)(iVar1 < 1);
  }
  uVar6 = FUN_002623d0(param_1,param_2,param_3,0x15);
  if (-1 < (int)uVar6) {
    return uVar6;
  }
  uVar6 = *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) | 0x80;
  *(short *)(*(int *)(param_1 + 0x14) + 0x22) = (short)uVar6;
  iVar1 = FUN_002623d0(param_1,param_3,param_2,0x14);
  *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) = *(ushort *)(*(int *)(param_1 + 0x14) + 0x22) ^ 0x80
  ;
  if (-1 < iVar1) {
    return (uint)(iVar1 == 0);
  }
  FUN_0025bef8(param_1,param_2,param_3);
  uVar2 = ~(uint)param_2;
  *extraout_r3 = param_3;
  extraout_r3[1] = param_1;
  extraout_r3[2] = uVar6;
  uStack_24 = 0x263137;
  uVar5 = *(uint *)(extraout_r1 + 1);
  uVar4 = *(uint *)(extraout_r2 + 1);
  pdStack_34 = param_2;
  pdStack_30 = param_3;
  iStack_2c = param_1;
  uStack_28 = uVar6;
  if (((uVar5 ^ uVar4) & 0x3f) != 0) {
    if (((uVar5 ^ uVar4) & 0xf) != 0) {
      return 0;
    }
    if ((uVar5 & 0xf) != 3) {
      return 0;
    }
    if (uVar5 == 0x13) {
      iStack_48 = *(int *)extraout_r1;
      iStack_44 = *(int *)((int)extraout_r1 + 4);
    }
    else {
      iVar1 = FUN_00262b30(extraout_r1,&iStack_48,0);
      if (iVar1 == 0) {
        return 0;
      }
      uVar4 = *(uint *)(extraout_r2 + 1);
    }
    if (uVar4 == 0x13) {
      iStack_40 = *(int *)extraout_r2;
      iStack_3c = *(int *)((int)extraout_r2 + 4);
    }
    else {
      iVar1 = FUN_00262b30(extraout_r2,&iStack_40,0);
      if (iVar1 == 0) {
        return 0;
      }
    }
    return (uint)(iStack_44 == iStack_3c && iStack_48 == iStack_40);
  }
  switch(uVar5 & 0x3f) {
  case 0:
    goto switchD_0026317c_caseD_0;
  default:
    uVar6 = (uint)(*(int *)extraout_r1 == *(int *)extraout_r2);
    break;
  case 3:
    uVar6 = (uint)(*extraout_r1 == *extraout_r2);
    break;
  case 5:
    iVar1 = *(int *)extraout_r2;
    if (*(int *)extraout_r1 != iVar1) {
      if (uVar2 == 0) {
        return 0;
      }
      iVar3 = *(int *)(*(int *)extraout_r1 + 0x18);
      if ((iVar3 == 0) || ((int)((uint)*(byte *)(iVar3 + 6) << 0x1a) < 0)) {
LAB_002631f2:
        iVar1 = *(int *)(iVar1 + 0x18);
        goto joined_r0x0026329e;
      }
      iVar1 = FUN_002621a0(iVar3,5,*(undefined4 *)(*(int *)(uVar2 + 0x10) + 0x9c));
      if (iVar1 == 0) {
        iVar1 = *(int *)extraout_r2;
        goto LAB_002631f2;
      }
LAB_00263210:
      FUN_00262260(uVar2,iVar1,extraout_r1,extraout_r2,*(undefined4 *)(uVar2 + 0xc),1);
      iVar1 = (*(int **)(uVar2 + 0xc))[2];
      if ((iVar1 == 0) || ((iVar1 == 1 && (**(int **)(uVar2 + 0xc) == 0)))) {
        return 0;
      }
    }
    goto switchD_0026317c_caseD_0;
  case 7:
    iVar1 = *(int *)extraout_r2;
    if (*(int *)extraout_r1 != iVar1) {
      if (uVar2 == 0) {
        return 0;
      }
      iVar3 = *(int *)(*(int *)extraout_r1 + 8);
      if ((iVar3 != 0) && (-1 < (int)((uint)*(byte *)(iVar3 + 6) << 0x1a))) {
        iVar1 = FUN_002621a0(iVar3,5,*(undefined4 *)(*(int *)(uVar2 + 0x10) + 0x9c));
        if (iVar1 != 0) goto LAB_00263210;
        iVar1 = *(int *)extraout_r2;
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
    uVar6 = (uint)(*(int *)((int)extraout_r1 + 4) == *(int *)((int)extraout_r2 + 4) &&
                  *(int *)extraout_r1 == *(int *)extraout_r2);
    break;
  case 0x14:
    uVar6 = FUN_00261314(*(int *)extraout_r1,*(int *)extraout_r2,uVar5 & 0x3f,extraout_r3 + 3);
  }
  return uVar6;
}

