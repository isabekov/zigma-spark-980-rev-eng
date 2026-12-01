// rea decompile_all
// name: FUN_0011db28
// address: 0x11db28
// body: available
// range: 0x11db28-0x11dc7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0011db28(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  float fVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  float fVar5;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined4 *local_d4;
  undefined4 local_d0;
  undefined4 local_cc;
  void *local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined1 *local_bc [2];
  undefined1 auStack_b4 [16];
  undefined1 *local_a4 [2];
  undefined1 auStack_9c [16];
  undefined1 *local_8c;
  float local_88;
  undefined1 auStack_84 [16];
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  uVar1 = std::__cxx11::string::rfind((char)param_2,0x2e);
  if ((uint)param_2[1] < uVar1) {
    uVar1 = param_2[1];
  }
  local_bc[0] = auStack_b4;
  FUN_00101944(local_bc,*param_2,*param_2 + uVar1);
  FUN_00069ad0(local_a4,local_bc,&DAT_003daabc);
  FUN_0011234c(param_1,local_a4);
  if (local_a4[0] != auStack_9c) {
    operator_delete(local_a4[0]);
  }
  puVar4 = (undefined1 *)((float)*(undefined8 *)(param_1 + 0x28) * 0.5);
  fVar5 = (float)((ulonglong)*(undefined8 *)(param_1 + 0x28) >> 0x20) * 0.5;
  local_74 = 0;
  local_70 = 0;
  puVar3 = (undefined1 *)(((float)puVar4 + *(float *)(param_1 + 0x30)) * 0.5);
  local_6c = 0;
  fVar2 = (fVar5 - *(float *)(param_1 + 0x34)) * 0.5;
  local_68 = 0;
  local_64 = 0;
  local_60 = 0;
  local_5c = 0;
  local_58 = 0;
  local_54 = 0;
  local_d4 = (undefined4 *)0x0;
  local_d0 = 0;
  local_cc = 0;
  FUN_00069ad0(&local_8c,local_bc,".dseg");
  FUN_0014fc18(&local_8c,&local_74,&local_d4);
  if (local_8c != auStack_84) {
    operator_delete(local_8c);
  }
  local_dc = *local_d4;
  local_d8 = local_d4[1];
  local_c8 = (void *)0x0;
  local_c4 = 0;
  local_c0 = 0;
  local_8c = puVar4;
  local_88 = fVar5;
  FUN_0007a854(&local_c8,&local_8c);
  local_8c = puVar3;
  local_88 = fVar5;
  FUN_0010c3c4(&local_c8,&local_8c);
  local_8c = puVar3;
  local_88 = fVar2;
  FUN_0010c3c4(&local_c8,&local_8c);
  local_8c = puVar4;
  local_88 = fVar2;
  FUN_0010c3c4(&local_c8,&local_8c);
  FUN_0011ca90(param_1,&local_c8,&local_dc,param_3,param_4,0);
  if (local_c8 != (void *)0x0) {
    operator_delete(local_c8);
  }
  if (local_d4 != (undefined4 *)0x0) {
    operator_delete(local_d4);
  }
  FUN_0002aa44(&local_74);
  if (local_bc[0] != auStack_b4) {
    operator_delete(local_bc[0]);
  }
  return;
}

