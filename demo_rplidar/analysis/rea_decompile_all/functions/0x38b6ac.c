// rea decompile_all
// name: FUN_0038b6ac
// address: 0x38b6ac
// body: available
// range: 0x38b6ac-0x38b983 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0038b6ac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  __jmp_buf_tag *__env;
  FILE *pFVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];
  
  FUN_0038b664();
  iVar1 = FUN_00397030("1.6.37",0,0,0);
  if (iVar1 == 0) goto LAB_0038b700;
  iVar2 = FUN_0038fdd4();
  iVar3 = FUN_0038fdd4(iVar1);
  *(int *)(param_1 + 0x84) = iVar2;
  *(int *)(param_1 + 0x88) = iVar3;
  *(int *)(param_1 + 0x80) = iVar1;
  *(undefined4 *)(param_1 + 0x94) = 0;
  if (iVar2 == 0 || iVar3 == 0) goto LAB_0038b700;
  __env = (__jmp_buf_tag *)FUN_00393fc4(iVar1,longjmp,0x188);
  iVar3 = _setjmp(__env);
  if (iVar3 != 0) goto LAB_0038b700;
  if (*(int *)(param_1 + 0x50) == 0) {
LAB_0038b87a:
    pFVar4 = fopen(*(char **)(param_1 + 0x10),"rb");
    *(FILE **)(param_1 + 0x8c) = pFVar4;
    if (pFVar4 != (FILE *)0x0) {
      FUN_0039022c(iVar1,pFVar4);
      goto LAB_0038b7d4;
    }
    if (*(int *)(param_1 + 0x50) == 0) goto LAB_0038b700;
LAB_0038b7da:
    iVar3 = *(int *)(param_1 + 0x44);
    if (iVar3 < 3) {
      iVar7 = *(int *)(param_1 + 0x4c) * *(int *)(param_1 + 0x48);
    }
    else {
      if (iVar3 < 9) {
        iVar7 = 1;
        iVar8 = 0;
      }
      else {
        iVar7 = 1;
        iVar8 = 0;
        iVar5 = *(int *)(param_1 + 0x68) + 0x74;
        do {
          iVar8 = iVar8 + 8;
          HintPreloadData(iVar5);
          iVar7 = *(int *)(iVar5 + -0x58) *
                  *(int *)(iVar5 + -0x5c) *
                  *(int *)(iVar5 + -0x60) *
                  *(int *)(iVar5 + -100) *
                  *(int *)(iVar5 + -0x68) *
                  *(int *)(iVar5 + -0x6c) * *(int *)(iVar5 + -0x70) * *(int *)(iVar5 + -0x74) *
                  iVar7;
          iVar5 = iVar5 + 0x20;
        } while (iVar8 != (iVar3 - 9U & 0xfffffff8) + 8);
      }
      piVar9 = (int *)(*(int *)(param_1 + 0x68) + iVar8 * 4);
      do {
        iVar8 = iVar8 + 1;
        iVar7 = *piVar9 * iVar7;
        piVar9 = piVar9 + 1;
      } while (iVar8 < iVar3);
    }
    if (iVar7 == 0) goto LAB_0038b7f0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x44);
    if (iVar3 < 3) {
      iVar8 = *(int *)(param_1 + 0x4c) * *(int *)(param_1 + 0x48);
    }
    else {
      if (iVar3 < 9) {
        iVar8 = 1;
        iVar7 = 0;
      }
      else {
        iVar8 = 1;
        iVar7 = 0;
        iVar5 = *(int *)(param_1 + 0x68) + 0x74;
        do {
          iVar7 = iVar7 + 8;
          HintPreloadData(iVar5);
          iVar8 = *(int *)(iVar5 + -0x58) *
                  *(int *)(iVar5 + -0x5c) *
                  *(int *)(iVar5 + -0x60) *
                  *(int *)(iVar5 + -100) *
                  *(int *)(iVar5 + -0x68) *
                  *(int *)(iVar5 + -0x6c) * *(int *)(iVar5 + -0x70) * *(int *)(iVar5 + -0x74) *
                  iVar8;
          iVar5 = iVar5 + 0x20;
        } while (iVar7 != (iVar3 - 9U & 0xfffffff8) + 8);
      }
      piVar9 = (int *)(*(int *)(param_1 + 0x68) + iVar7 * 4);
      do {
        iVar7 = iVar7 + 1;
        iVar8 = *piVar9 * iVar8;
        piVar9 = piVar9 + 1;
      } while (iVar7 < iVar3);
    }
    if (iVar8 == 0) goto LAB_0038b87a;
    FUN_003994cc(iVar1,param_1,FUN_0038bd84 + 1);
LAB_0038b7d4:
    if (*(int *)(param_1 + 0x50) != 0) goto LAB_0038b7da;
LAB_0038b7f0:
    if (*(int *)(param_1 + 0x8c) == 0) goto LAB_0038b700;
  }
  local_2c = 0;
  FUN_00397044(iVar1,iVar2);
  FUN_00394974(iVar1,iVar2,&local_3c,&local_38,&local_34,&local_30,0,0,0);
  bVar13 = SBORROW4(local_34,0x10);
  iVar3 = local_34 + -0x10;
  bVar11 = local_34 == 0x10;
  if (!bVar11) {
    bVar13 = SBORROW4(local_34,8);
    iVar3 = local_34 + -8;
  }
  bVar12 = local_34 != 8;
  bVar10 = iVar3 < 0;
  *(undefined4 *)(param_1 + 4) = local_3c;
  *(undefined4 *)(param_1 + 8) = local_38;
  *(int *)(param_1 + 0x90) = local_30;
  *(int *)(param_1 + 0x7c) = local_34;
  iVar3 = param_1;
  if ((bVar11 || !bVar12) || bVar10 != bVar13) {
    iVar3 = 1;
  }
  if ((!bVar11 && bVar12) && bVar10 == bVar13) {
    iVar3 = 0;
  }
  if ((bVar11 || !bVar12) || bVar10 != bVar13) {
    if (local_30 == 3) {
      FUN_00394ca0(iVar1,iVar2,auStack_28,&local_2c,auStack_24);
      if (local_2c < 1) {
        *(undefined4 *)(param_1 + 0xc) = 0x10;
        uVar6 = 0x12;
      }
      else {
        *(undefined4 *)(param_1 + 0xc) = 0x18;
        uVar6 = 0x1a;
      }
    }
    else if (local_30 == 6) {
      uVar6 = 0x1a;
      *(undefined4 *)(param_1 + 0xc) = 0x18;
    }
    else if (local_30 == 2) {
      uVar6 = 0x12;
      *(undefined4 *)(param_1 + 0xc) = 0x10;
    }
    else {
      uVar6 = 2;
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    bVar13 = local_34 == 0x10;
    if (bVar13) {
      local_34 = param_1;
    }
    if (bVar13) {
      *(undefined4 *)(local_34 + 0xc) = uVar6;
    }
    return iVar3;
  }
LAB_0038b700:
  FUN_0038b664(param_1);
  return 0;
}

