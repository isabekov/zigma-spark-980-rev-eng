// rea decompile_all
// name: FUN_003c8298
// address: 0x3c8298
// body: available
// range: 0x3c8298-0x3c83ad inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003c8298(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int *piVar4;
  undefined1 local_6d;
  undefined4 local_6c;
  uint *local_68;
  int local_64;
  uint local_60 [4];
  uint *local_50;
  int local_4c;
  uint local_48;
  uint uStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint *local_38;
  uint local_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  
  if ((uint)param_1[1] < param_2) {
    param_2 = param_1[1];
  }
  local_68 = local_60;
  FUN_003c7d54(&local_68,*param_1,*param_1 + param_2);
  uVar2 = local_60[0];
  iVar1 = local_64;
  piVar4 = (int *)param_1[7];
  local_6d = 1;
  local_6c = 0;
  if (piVar4 == (int *)param_1[8]) {
    FUN_003c8010(param_1 + 6,&local_68,&local_6d,&local_6c);
    goto LAB_003c835c;
  }
  if (local_68 == local_60) {
    local_48 = *local_68;
    uStack_44 = local_68[1];
    uStack_40 = local_68[2];
    uStack_3c = local_68[3];
    local_60[0] = (uint)local_60[0]._1_3_ << 8;
    local_4c = local_64;
    local_64 = 0;
    puVar3 = local_68;
    local_50 = &local_48;
    if (piVar4 != (int *)0x0) {
LAB_003c83a4:
      local_68 = puVar3;
      local_38 = &local_30;
      local_30 = local_48;
      uStack_2c = uStack_44;
      uStack_28 = uStack_40;
      uStack_24 = uStack_3c;
      goto LAB_003c830a;
    }
  }
  else {
    local_50 = local_68;
    local_48 = local_60[0];
    local_60[0] = (uint)local_60[0]._1_3_ << 8;
    local_4c = local_64;
    local_64 = 0;
    puVar3 = local_60;
    if (piVar4 != (int *)0x0) {
      if (local_68 == &local_48) goto LAB_003c83a4;
      local_30 = uVar2;
      local_38 = local_68;
      local_68 = local_60;
LAB_003c830a:
      local_64 = 0;
      local_4c = 0;
      local_48 = local_30 & 0xffffff00;
      *piVar4 = (int)(piVar4 + 2);
      local_50 = &local_48;
      FUN_003c7d54(piVar4,local_38,iVar1 + (int)local_38);
      piVar4[6] = 0;
      piVar4[7] = 0;
      piVar4[8] = 0;
      *(undefined1 *)(piVar4 + 9) = 1;
      if (local_38 != &local_30) {
        operator_delete(local_38);
      }
      piVar4[10] = 0;
      puVar3 = local_68;
    }
  }
  local_68 = puVar3;
  if (local_50 != &local_48) {
    operator_delete(local_50);
  }
  param_1[7] = param_1[7] + 0x2c;
LAB_003c835c:
  if (local_68 != local_60) {
    operator_delete(local_68);
  }
  return;
}

