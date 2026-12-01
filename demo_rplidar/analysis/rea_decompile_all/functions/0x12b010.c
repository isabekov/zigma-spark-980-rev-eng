// rea decompile_all
// name: FUN_0012b010
// address: 0x12b010
// body: available
// range: 0x12b010-0x12b277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0012b144 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_0012b010(uint *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint in_fpscr;
  double in_d0;
  double dVar5;
  double dVar6;
  undefined4 *local_1dc;
  undefined4 *local_1d8;
  undefined4 local_1d4;
  void *local_1d0;
  undefined4 local_1cc;
  undefined4 local_1c8;
  undefined1 auStack_1c4 [20];
  undefined *local_1b0;
  undefined4 local_1ac;
  undefined4 **local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined **local_19c;
  undefined4 local_198;
  void **local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 *local_160;
  undefined4 *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  int *local_118 [2];
  undefined1 auStack_110 [56];
  undefined1 auStack_d8 [56];
  undefined1 auStack_a0 [108];
  
  if ((((*param_2 < 0) || (param_2[2] < 0)) || ((int)param_1[3] < *param_2 + param_2[2])) ||
     (((param_2[1] < 0 || (param_2[3] < 0)) || ((int)param_1[2] < param_2[1] + param_2[3])))) {
    return false;
  }
  uStack_14c = *(undefined4 *)param_1[10];
  local_150 = ((undefined4 *)param_1[10])[1];
  FUN_002a365c(local_118,&local_150,*param_1 & 0xfff);
  local_188 = 0x42ff0000;
  local_160 = &local_180;
  local_15c = &local_158;
  local_154 = 0;
  local_158 = 0;
  local_17c = 0;
  local_180 = 0;
  local_184 = 0;
  local_168 = 0;
  local_16c = 0;
  local_170 = 0;
  local_178 = 0;
  local_174 = 0;
  local_164 = 0;
  (**(code **)(*local_118[0] + 0xc))(local_118[0],local_118,&local_188,0xffffffff);
  FUN_00050150(auStack_a0);
  FUN_00050150(auStack_d8);
  FUN_00050150(auStack_110);
  FUN_002846dc(&local_150,&local_188,param_2);
  FUN_002846dc(local_118,param_1,param_2);
  FUN_002829f4(&local_19c,&local_150);
  FUN_0029c588(local_118,&local_19c);
  local_1dc = (undefined4 *)0x0;
  local_1d8 = (undefined4 *)0x0;
  local_1d4 = 0;
  local_1d0 = (void *)0x0;
  local_1c8 = 0;
  local_1cc = 0;
  FUN_0028297c(&local_1b0,&local_188);
  FUN_002829f4(&local_19c,&local_188);
  FUN_00305fe0(0,(int)((ulonglong)in_d0 >> 0x20),0,&local_1b0,&local_19c,0);
  FUN_002829f4(auStack_1c4,&local_188);
  local_1ac = 0x8004000c;
  local_1a4 = 0;
  local_1a0 = 0;
  local_190 = 0;
  local_18c = 0;
  local_1b0 = &DAT_004651c8;
  local_19c = (undefined **)&DAT_004651c8;
  local_198 = 0x8003001c;
  local_1a8 = &local_1dc;
  local_194 = &local_1d0;
  FUN_0035aa14(auStack_1c4,&local_1b0,&local_19c,0);
  iVar4 = (int)local_1d8 - (int)local_1dc;
  dVar6 = (double)VectorSignedToFloat(param_2[3] * param_2[2],(byte)(in_fpscr >> 0x16) & 3);
  if ((iVar4 >> 2) * -0x55555555 < 1) {
    dVar5 = 0.0;
  }
  else {
    iVar2 = 0;
    dVar5 = 0.0;
    do {
      local_194 = (void **)((int)local_1dc + iVar2);
      local_190 = 0;
      local_18c = 0;
      local_19c = &PTR_DAT_00465190;
      local_198 = 0x8003000c;
      FUN_0035c1c8(&local_19c,0);
      iVar2 = iVar2 + 0xc;
      dVar5 = dVar5 + in_d0;
    } while (iVar2 != iVar4);
  }
  if (local_1d0 != (void *)0x0) {
    operator_delete(local_1d0);
  }
  puVar3 = local_1d8;
  puVar1 = local_1dc;
  if (local_1dc != local_1d8) {
    do {
      if ((void *)*puVar1 != (void *)0x0) {
        operator_delete((void *)*puVar1);
      }
      puVar1 = puVar1 + 3;
    } while (puVar3 != puVar1);
    puVar3 = local_1dc;
  }
  if (puVar3 != (undefined4 *)0x0) {
    operator_delete(puVar3);
  }
  FUN_00050150(local_118);
  FUN_00050150(&local_150);
  FUN_00050150(&local_188);
  return 0.3333333333333333 <= dVar5 / dVar6;
}

