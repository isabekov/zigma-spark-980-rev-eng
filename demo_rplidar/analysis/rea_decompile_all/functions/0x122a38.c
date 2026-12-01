// rea decompile_all
// name: FUN_00122a38
// address: 0x122a38
// body: available
// range: 0x122a38-0x122c77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00122a38(int param_1,uint param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if ((int)(param_2 - param_1) < 0x46ec) {
    return;
  }
  if (param_3 != 0) {
    uVar7 = param_2;
LAB_00122a74:
    iVar4 = *(int *)(param_1 + 0x7d8);
    param_3 = param_3 + -1;
    iVar2 = ((((int)(uVar7 - param_1) >> 2) * -0x57403d5d) / 2) * 0x42c + param_1;
    iVar3 = *(int *)(iVar2 + 0x3ac);
    if (iVar4 < 0) {
      if ((iVar4 == iVar3) && (*(int *)(param_1 + 0x7dc) < *(int *)(iVar2 + 0x3b0))) {
        iVar5 = *(int *)(uVar7 - 0x80);
LAB_00122ab8:
        if (iVar3 == iVar5) goto LAB_00122b34;
LAB_00122abc:
        if (-1 < iVar4) {
LAB_00122ac0:
          if ((iVar5 < 0) || (iVar4 < iVar5)) goto LAB_00122bf8;
        }
        if ((iVar4 != iVar5) || (*(int *)(uVar7 - 0x7c) <= *(int *)(param_1 + 0x7dc))) {
LAB_00122ad2:
          FUN_00122a04(param_1,param_1 + 0x42c);
          goto LAB_00122ada;
        }
      }
      else {
        iVar5 = *(int *)(uVar7 - 0x80);
joined_r0x00122c50:
        if ((iVar4 == iVar5) && (*(int *)(param_1 + 0x7dc) < *(int *)(uVar7 - 0x7c)))
        goto LAB_00122ad2;
        if ((iVar3 < 0) || ((-1 < iVar5 && (iVar5 <= iVar3)))) {
          if ((iVar3 == iVar5) && (*(int *)(iVar2 + 0x3b0) < *(int *)(uVar7 - 0x7c))) {
            iVar2 = uVar7 - 0x42c;
          }
          goto LAB_00122b40;
        }
      }
LAB_00122bf8:
      iVar2 = uVar7 - 0x42c;
    }
    else if (iVar3 < 0) {
      iVar5 = *(int *)(uVar7 - 0x80);
      if (iVar3 != iVar5) goto LAB_00122ac0;
LAB_00122b34:
      if (*(int *)(uVar7 - 0x7c) <= *(int *)(iVar2 + 0x3b0)) goto LAB_00122abc;
    }
    else {
      if ((iVar3 <= iVar4) &&
         ((iVar4 != iVar3 || (*(int *)(iVar2 + 0x3b0) <= *(int *)(param_1 + 0x7dc))))) {
        iVar5 = *(int *)(uVar7 - 0x80);
        if ((-1 < iVar5) && (iVar5 <= iVar4)) goto joined_r0x00122c50;
        goto LAB_00122ad2;
      }
      iVar5 = *(int *)(uVar7 - 0x80);
      if ((-1 < iVar5) && (iVar5 <= iVar3)) goto LAB_00122ab8;
    }
LAB_00122b40:
    FUN_00122a04(param_1,iVar2);
LAB_00122ada:
    iVar3 = *(int *)(param_1 + 0x3ac);
    uVar6 = uVar7;
    iVar2 = param_1 + 0x858;
    do {
      iVar4 = *(int *)(iVar2 + -0x80);
      param_2 = iVar2 - 0x42c;
      HintPreloadData(iVar2 + 0x1030);
      if (iVar4 < 0) {
        if (iVar4 == iVar3) {
LAB_00122b8c:
          if (*(int *)(iVar2 + -0x7c) < *(int *)(param_1 + 0x3b0)) goto LAB_00122af8;
        }
        uVar1 = uVar6 - 0x42c;
        if (iVar3 < 0) {
          iVar4 = *(int *)(uVar6 - 0x80);
          uVar6 = uVar6 - 0x42c;
          while ((iVar3 == iVar4 && (*(int *)(param_1 + 0x3b0) < *(int *)(uVar6 + 0x3b0)))) {
            iVar4 = *(int *)(uVar6 - 0x80);
            uVar6 = uVar6 - 0x42c;
          }
        }
        else {
LAB_00122b1c:
          while( true ) {
            while ((uVar6 = uVar1, iVar4 = *(int *)(uVar6 + 0x3ac), iVar4 < 0 || (iVar3 < iVar4))) {
              uVar1 = uVar6 - 0x42c;
            }
            if ((iVar3 != iVar4) || (*(int *)(uVar6 + 0x3b0) <= *(int *)(param_1 + 0x3b0))) break;
            uVar1 = uVar6 - 0x42c;
          }
        }
        if (uVar6 <= param_2) goto LAB_00122b9a;
        FUN_00122a04(param_2,uVar6);
        iVar3 = *(int *)(param_1 + 0x3ac);
      }
      else if ((-1 < iVar3) && (iVar3 <= iVar4)) {
        if (iVar4 == iVar3) goto LAB_00122b8c;
        uVar1 = uVar6 - 0x42c;
        goto LAB_00122b1c;
      }
LAB_00122af8:
      iVar2 = iVar2 + 0x42c;
    } while( true );
  }
  FUN_00101410();
LAB_00122bce:
  do {
    param_2 = param_2 - 0x42c;
    FUN_00101494(param_1,param_2,param_2);
  } while (0x857 < (int)(param_2 - param_1));
  return;
LAB_00122b9a:
  FUN_00122a38(param_2,uVar7,param_3,param_4);
  if ((int)(param_2 - param_1) < 0x46ec) {
    return;
  }
  uVar7 = param_2;
  if (param_3 == 0) goto code_r0x00122bbe;
  goto LAB_00122a74;
code_r0x00122bbe:
  FUN_00101410(param_1,param_2);
  goto LAB_00122bce;
}

