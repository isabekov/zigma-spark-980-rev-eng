// rea decompile_all
// name: FUN_00242294
// address: 0x242294
// body: available
// range: 0x242294-0x2423f5 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void * FUN_00242294(void *param_1,void *param_2,undefined4 param_3)

{
  void *pvVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  undefined8 uVar5;
  
  memcpy(param_1,param_2,0x78);
  *(undefined4 *)((int)param_1 + 0x78) = param_3;
  std::condition_variable::condition_variable((condition_variable *)((int)param_1 + 0x80));
  *(undefined4 *)((int)param_1 + 0xb0) = 0;
  *(undefined4 *)((int)param_1 + 0xb4) = 0;
  *(undefined4 *)((int)param_1 + 0xb8) = 0;
  *(undefined4 *)((int)param_1 + 0xbc) = 0;
  *(undefined4 *)((int)param_1 + 0xc0) = 0;
  *(undefined4 *)((int)param_1 + 0xc4) = 0;
  *(undefined4 *)((int)param_1 + 200) = 0;
  *(undefined4 *)((int)param_1 + 0xcc) = 0;
  *(undefined4 *)((int)param_1 + 0xd0) = 0;
  pvVar1 = operator_new(0x80);
  memset(pvVar1,0,0x80);
  *(int *)((int)pvVar1 + 0x28) = (int)pvVar1 + 0x20;
  *(int *)((int)pvVar1 + 0x2c) = (int)pvVar1 + 0x20;
  std::condition_variable::condition_variable((condition_variable *)((int)pvVar1 + 0x38));
  *(void **)((int)param_1 + 0xd4) = pvVar1;
  *(undefined4 *)((int)pvVar1 + 0x68) = 0;
  *(undefined4 *)((int)pvVar1 + 0x6c) = 0;
  *(undefined4 *)((int)pvVar1 + 0x70) = 0;
  *(undefined4 *)((int)pvVar1 + 0x74) = 0;
  *(undefined4 *)((int)pvVar1 + 0x78) = 0;
  *(undefined4 *)((int)pvVar1 + 0x7c) = 0;
  pvVar1 = operator_new(0x80);
  memset(pvVar1,0,0x80);
  *(int *)((int)pvVar1 + 0x28) = (int)pvVar1 + 0x20;
  *(int *)((int)pvVar1 + 0x2c) = (int)pvVar1 + 0x20;
  std::condition_variable::condition_variable((condition_variable *)((int)pvVar1 + 0x38));
  *(void **)((int)param_1 + 0xd8) = pvVar1;
  *(undefined4 *)((int)param_1 + 0xdc) = 0;
  *(undefined4 *)((int)param_1 + 0xe4) = 0;
  *(undefined4 *)((int)param_1 + 0xe8) = 0;
  *(undefined4 *)((int)param_1 + 0xec) = 0;
  *(undefined4 *)((int)param_1 + 0xf0) = 0;
  *(undefined4 *)((int)param_1 + 0xf4) = 0;
  *(undefined4 *)((int)param_1 + 0xf8) = 0;
  *(undefined4 *)((int)param_1 + 0xfc) = 0;
  *(undefined4 *)((int)param_1 + 0x100) = 0;
  *(undefined4 *)((int)param_1 + 0xe0) = 8;
  *(undefined4 *)((int)pvVar1 + 0x68) = 0;
  *(undefined4 *)((int)pvVar1 + 0x6c) = 0;
  *(undefined4 *)((int)pvVar1 + 0x70) = 0;
  *(undefined4 *)((int)pvVar1 + 0x74) = 0;
  *(undefined4 *)((int)pvVar1 + 0x78) = 0;
  *(undefined4 *)((int)pvVar1 + 0x7c) = 0;
  pvVar1 = operator_new(0x20);
  *(void **)((int)param_1 + 0xdc) = pvVar1;
  uVar3 = *(int *)((int)param_1 + 0xe0) - 1U >> 1;
  pvVar4 = (void *)((int)pvVar1 + uVar3 * 4);
  pvVar2 = operator_new(0x200);
  *(void **)((int)param_1 + 0xf0) = pvVar4;
  *(void **)((int)param_1 + 0x100) = pvVar4;
  uVar5 = *(undefined8 *)((int)param_2 + 0x40);
  *(int *)((int)param_1 + 0xec) = (int)pvVar2 + 0x200;
  *(int *)((int)param_1 + 0xfc) = (int)pvVar2 + 0x200;
  *(void **)((int)param_1 + 0xe8) = pvVar2;
  *(void **)((int)param_1 + 0xf8) = pvVar2;
  *(void **)((int)param_1 + 0xe4) = pvVar2;
  *(void **)((int)param_1 + 0xf4) = pvVar2;
  *(undefined4 *)((int)param_1 + 0x108) = 0;
  *(undefined4 *)((int)param_1 + 0x10c) = 0;
  *(undefined4 *)((int)param_1 + 0x118) = 0;
  *(int *)((int)param_1 + 0x110) = (int)param_1 + 0x108;
  *(int *)((int)param_1 + 0x114) = (int)param_1 + 0x108;
  *(void **)((int)pvVar1 + uVar3 * 4) = pvVar2;
  FUN_00248f48((int)uVar5,(int)param_1 + 0x120);
  FUN_00236f98((int)param_1 + 0x138,(int)param_2 + 0x18);
  *(undefined4 *)((int)param_1 + 0x2e8) = 0;
  *(undefined4 *)((int)param_1 + 0x2ec) = 0;
  *(undefined4 *)((int)param_1 + 0x2f0) = 0;
  return param_1;
}

