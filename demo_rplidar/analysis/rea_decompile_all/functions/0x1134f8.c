// rea decompile_all
// name: FUN_001134f8
// address: 0x1134f8
// body: available
// range: 0x1134f8-0x11363d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001134f8(int param_1,undefined4 *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  void *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  *(undefined4 *)(param_1 + 0xc) = *param_2;
  FUN_000b4308(param_1 + 0x44,param_2 + 1);
  FUN_000b4308(param_1 + 0x50,param_2 + 4);
  FUN_000b4400(param_1 + 0x74,param_2 + 7);
  FUN_000b44f8(param_1 + 0x80,param_2 + 10);
  FUN_000b45b8(param_1 + 0x8c,param_2 + 0xd);
  memcpy((void *)(param_1 + 0x98),param_2 + 0x10,0x288);
  FUN_000b825c(param_1 + 800,param_2 + 0xb2);
  FUN_000b825c(param_1 + 0x338,param_2 + 0xb8);
  FUN_000b825c(param_1 + 0x350,param_2 + 0xbe);
  FUN_000b825c(param_1 + 0x368,param_2 + 0xc4);
  uVar2 = param_2[0xcc];
  uVar3 = param_2[0xcd];
  uVar5 = param_2[0xca];
  *(undefined4 *)(param_1 + 0x390) = param_2[0xcb];
  *(undefined4 *)(param_1 + 0x394) = uVar2;
  *(undefined4 *)(param_1 + 0x398) = uVar3;
  *(undefined4 *)(param_1 + 0x38c) = uVar5;
  FUN_001fbee8(&local_24,param_2 + 0xce);
  pvVar1 = *(void **)(param_1 + 0x380);
  *(void **)(param_1 + 0x380) = local_24;
  *(undefined4 *)(param_1 + 900) = local_20;
  *(undefined4 *)(param_1 + 0x388) = local_1c;
  local_24 = (void *)0x0;
  local_20 = 0;
  local_1c = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    if (local_24 != (void *)0x0) {
      operator_delete(local_24);
    }
  }
  FUN_001fbee8(&local_24,param_2 + 0xda);
  pvVar1 = *(void **)(param_1 + 0x38);
  *(void **)(param_1 + 0x38) = local_24;
  *(undefined4 *)(param_1 + 0x3c) = local_20;
  *(undefined4 *)(param_1 + 0x40) = local_1c;
  local_24 = (void *)0x0;
  local_20 = 0;
  local_1c = 0;
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
    if (local_24 != (void *)0x0) {
      operator_delete(local_24);
    }
  }
  uVar2 = param_2[0xde];
  uVar3 = param_2[0xdf];
  uVar5 = param_2[0xe0];
  uVar4 = param_2[0xe1];
  *(undefined4 *)(param_1 + 0x10) = param_2[0xdd];
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x2c) = uVar3;
  *(undefined4 *)(param_1 + 0x30) = uVar5;
  *(undefined4 *)(param_1 + 0x34) = uVar4;
  FUN_001086c4(param_1 + 0x5c,param_2 + 0xd1);
  FUN_000956e0(param_1 + 0x68,param_2 + 0xd4);
  FUN_001065c0(param_1);
  return;
}

