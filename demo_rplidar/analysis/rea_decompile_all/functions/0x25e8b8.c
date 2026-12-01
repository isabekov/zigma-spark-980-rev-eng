// rea decompile_all
// name: FUN_0025e8b8
// address: 0x25e8b8
// body: available
// range: 0x25e8b8-0x25e8d1 inclusive
// range: 0x25e8dc-0x25e9d7 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0025e940 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0025e8b8(undefined4 param_1,int param_2,undefined4 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 in_d0;
  undefined8 uVar4;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined8 local_30;
  
  switch(param_2) {
  case 4:
  case 5:
    if (param_3[2] != 3) goto LAB_0025e922;
LAB_0025e95c:
    local_38 = *param_3;
    uStack_34 = param_3[1];
    iVar1 = *(int *)(param_4 + 1);
    break;
  default:
    if (param_3[2] == 0x13) {
      if (*(int *)(param_4 + 1) == 0x13) {
        uVar4 = FUN_0025e678(param_1,param_2,*param_3,param_3[1],*(undefined4 *)param_4,
                             *(undefined4 *)((int)param_4 + 4));
        *(undefined4 *)(param_5 + 1) = 0x13;
        *param_5 = uVar4;
        return;
      }
    }
    else if (param_3[2] == 3) goto LAB_0025e95c;
LAB_0025e922:
    iVar1 = FUN_00262ac4(param_3,&local_38);
    if (iVar1 == 0) goto LAB_0025e974;
    iVar1 = *(int *)(param_4 + 1);
    break;
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xd:
    if (param_3[2] == 0x13) {
      local_38 = *param_3;
      uStack_34 = param_3[1];
      iVar1 = *(int *)(param_4 + 1);
    }
    else {
      iVar1 = FUN_00262b30(param_3,&local_38,0);
      if (iVar1 == 0) goto LAB_0025e974;
      iVar1 = *(int *)(param_4 + 1);
    }
    if (iVar1 == 0x13) {
      local_30 = *param_4;
      uVar2 = *(undefined4 *)param_4;
      uVar3 = *(undefined4 *)((int)param_4 + 4);
LAB_0025e8fe:
      uVar4 = FUN_0025e678(param_1,param_2,local_38,uStack_34,uVar2,uVar3);
      *param_5 = uVar4;
      *(undefined4 *)(param_5 + 1) = 0x13;
      return;
    }
    iVar1 = FUN_00262b30(param_4,&local_30,0);
    if (iVar1 != 0) {
      uVar2 = (undefined4)local_30;
      uVar3 = local_30._4_4_;
      goto LAB_0025e8fe;
    }
    goto LAB_0025e974;
  }
  if (iVar1 == 3) {
    local_30 = *param_4;
  }
  else {
    iVar1 = FUN_00262ac4(param_4,&local_30);
    if (iVar1 == 0) {
LAB_0025e974:
      FUN_00262338(param_1,param_3,param_4,param_5,param_2 + 6);
      return;
    }
  }
  FUN_0025e77c(local_38,(int)((ulonglong)in_d0 >> 0x20),(int)local_30,param_2);
  *param_5 = in_d0;
  *(undefined4 *)(param_5 + 1) = 3;
  return;
}

