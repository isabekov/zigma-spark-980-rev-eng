// rea decompile_all
// name: FUN_000f32e4
// address: 0xf32e4
// body: available
// range: 0xf32e4-0xf3405 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_000f32e4(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  size_t __size;
  undefined4 uVar2;
  void *__ptr;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 local_fe;
  void *local_fc;
  undefined2 local_f8;
  undefined4 uStack_f6;
  undefined2 uStack_f2;
  undefined4 local_f0;
  undefined1 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  size_t local_d8 [45];
  
  iVar4 = 0;
  uVar1 = **(undefined1 **)(param_1 + 0x10);
  local_d8[0] = 0;
  uStack_f6._0_2_ = 0;
  uStack_f6._2_2_ = 0;
  uStack_f2 = 0;
  local_f8 = 0x4d00;
  local_f0 = 0;
  local_ec = 0;
  FUN_000f2fe8(param_1,local_d8,&LAB_000f32a8_1);
  local_ec = 6;
  uStack_f6 = local_d8[0] + 1;
  local_fe = FUN_0019fbc8(&local_f8,0xd);
  FUN_000f2fe8(param_1,&local_fe,0xf32cd);
  uStack_f2 = local_fe;
  uVar2 = FUN_000f3a94(uVar1,uStack_f6 + 0xc);
  FUN_000f3fc0(param_2);
  FUN_000f3a5c(uVar1,&local_f8,0xd);
  local_d8[0] = 0;
  FUN_000f2fe8(param_1,local_d8,&LAB_000f32a8_1);
  __size = local_d8[0];
  iVar5 = local_d8[0] - 0xf;
  printf("manifest_size=%d\n",local_d8[0]);
  __ptr = malloc(__size);
  local_fc = __ptr;
  FUN_000f2fe8(param_1,&local_fc,0xf32b1);
  local_e8 = 0x6963674b;
  local_e4 = 0x666c6578;
  local_e0 = 0x6d646373;
  local_dc = 0x626d6362;
  thunk_FUN_0019f2f0(local_d8,&local_e8);
  if (0 < iVar5) {
    do {
      iVar3 = (int)__ptr + iVar4;
      iVar4 = iVar4 + 0x10;
      FUN_0019fbbc(local_d8,iVar3);
    } while (iVar4 < iVar5);
  }
  FUN_000f3a5c(uVar1,__ptr,__size);
  free(__ptr);
  FUN_000f3a48(uVar1,uVar2);
  return 0;
}

