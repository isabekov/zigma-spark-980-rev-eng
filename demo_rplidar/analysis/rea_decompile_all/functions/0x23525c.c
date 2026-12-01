// rea decompile_all
// name: FUN_0023525c
// address: 0x23525c
// body: available
// range: 0x23525c-0x235407 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00235400) */

void FUN_0023525c(int param_1,undefined8 *param_2,int *param_3)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 extraout_s1;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  undefined1 local_68;
  int *local_64 [2];
  code *local_5c;
  undefined4 local_58 [2];
  undefined4 *local_50;
  undefined4 *local_4c;
  
  if ((char)param_3[0x26] == '\0') {
    return;
  }
  local_78 = *param_3;
  local_74 = param_3[1];
  piVar2 = operator_new(0x70);
  piVar2[1] = 1;
  piVar2[2] = 1;
  *piVar2 = (int)&PTR_LAB_0022ab9c_1_00464c6c;
  FUN_00208740(piVar2 + 4,param_3 + 2);
  local_7c = (**(code **)(*piVar2 + 0x10))(piVar2,&DAT_00463afc);
  uVar7 = *param_2;
  uVar6 = param_2[1];
  uVar5 = FUN_00036c3c(param_2 + 4);
  local_70 = param_1 + 0x120;
  local_6c = param_1 + 0x150;
  local_68 = 0;
  FUN_0022b028(&local_6c);
  local_68 = 1;
  FUN_0022e140(param_1,local_78);
  memset(local_64,0,0x24);
  local_50 = local_58;
  local_4c = local_50;
  FUN_00235018(param_1 + 0x52c,&local_78,local_64);
  FUN_0022c1b4(local_64);
  puVar3 = (undefined4 *)FUN_0022b7c0(param_1 + 0x52c,&local_78);
  *puVar3 = local_7c;
  if (piVar2 != (int *)puVar3[1]) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = *piVar4 + 1;
    DataMemoryBarrier(0x1b);
    if (puVar3[1] != 0) {
      FUN_0002eee8();
    }
    puVar3[1] = piVar2;
  }
  local_c0 = uVar7;
  local_b8 = uVar6;
  local_b0 = CONCAT44(extraout_s1,uVar5);
  FUN_00232b28(param_1 + 0x560,&local_78,&local_c0);
  local_5c = (code *)0x0;
  local_c0._4_4_ = local_78;
  local_b8 = CONCAT44(local_b8._4_4_,local_74);
  local_64[0] = operator_new(0x30);
  *local_64[0] = param_1;
  local_64[0][1] = local_c0._4_4_;
  local_64[0][2] = (int)local_b8;
  *(undefined8 *)(local_64[0] + 4) = uVar7;
  *(undefined8 *)(local_64[0] + 6) = uVar6;
  *(ulonglong *)(local_64[0] + 8) = CONCAT44(extraout_s1,uVar5);
  local_58[0] = 0x22b81d;
  local_5c = FUN_0022ad10 + 1;
  FUN_0022f2c4(param_1,local_64);
  if (local_5c != (code *)0x0) {
    (*local_5c)(local_64,local_64,3);
  }
  FUN_000294d0(&local_70);
  FUN_0002eee8(piVar2);
  return;
}

