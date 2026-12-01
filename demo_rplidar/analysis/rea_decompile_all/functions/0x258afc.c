// rea decompile_all
// name: FUN_00258afc
// address: 0x258afc
// body: available
// range: 0x258afc-0x258cb9 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00258afc(int *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  short local_18;
  int *local_14;
  
  cVar2 = FUN_00257ea4(*param_1,2);
  if (cVar2 != '\x01') {
    return 0;
  }
  iVar3 = *param_1;
  iVar6 = param_1[1];
  iVar8 = param_1[2];
  iVar10 = param_1[3];
  iVar4 = param_1[4];
  iVar7 = param_1[5];
  iVar9 = param_1[6];
  iVar5 = FUN_00257fc6(param_1,&DAT_003ecf44);
  if ((((iVar5 != 0) && (iVar5 = FUN_00258324(param_1,"operator "), iVar5 != 0)) &&
      (iVar5 = FUN_00258354(param_1), iVar5 != 0)) && (iVar5 = FUN_00259224(param_1), iVar5 != 0)) {
    local_18 = (short)iVar9;
    iVar5 = FUN_00258370(param_1,(int)local_18);
    if (iVar5 != 0) {
      bVar1 = true;
      goto LAB_00258b88;
    }
  }
  bVar1 = false;
LAB_00258b88:
  if (bVar1) {
    uVar11 = 1;
  }
  else {
    *param_1 = iVar3;
    param_1[1] = iVar6;
    param_1[2] = iVar8;
    param_1[3] = iVar10;
    param_1[4] = iVar4;
    param_1[5] = iVar7;
    param_1[6] = iVar9;
    iVar5 = FUN_00257f92(param_1,0x76);
    if (((iVar5 == 0) || (iVar5 = FUN_0025800c(param_1,"0123456789"), iVar5 == 0)) ||
       (iVar5 = FUN_00258828(param_1), iVar5 == 0)) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      uVar11 = 1;
    }
    else {
      *param_1 = iVar3;
      param_1[1] = iVar6;
      param_1[2] = iVar8;
      param_1[3] = iVar10;
      param_1[4] = iVar4;
      param_1[5] = iVar7;
      param_1[6] = iVar9;
      cVar2 = FUN_0025813e(*(undefined1 *)*param_1);
      if ((cVar2 == '\x01') &&
         (cVar2 = FUN_00258166(*(undefined1 *)(*param_1 + 1)), cVar2 == '\x01')) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        uVar11 = 0;
      }
      else {
        for (local_14 = &DAT_00462854; *local_14 != 0; local_14 = local_14 + 2) {
          if ((*(char *)*param_1 == *(char *)*local_14) &&
             (*(char *)(*param_1 + 1) == *(char *)(*local_14 + 1))) {
            FUN_00258324(param_1,"operator");
            iVar3 = FUN_0025813e(*(undefined1 *)local_14[1]);
            if (iVar3 != 0) {
              FUN_00258324(param_1,&DAT_003ecf0c);
            }
            FUN_00258324(param_1,local_14[1]);
            *param_1 = *param_1 + 2;
            return 1;
          }
        }
        uVar11 = 0;
      }
    }
  }
  return uVar11;
}

