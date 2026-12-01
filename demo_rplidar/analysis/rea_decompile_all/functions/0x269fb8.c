// rea decompile_all
// name: FUN_00269fb8
// address: 0x269fb8
// body: available
// range: 0x269fb8-0x26a08f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00269fb8(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined1 auStack_1c [4];
  undefined1 local_18;
  undefined1 local_17 [7];
  
  uVar1 = FUN_002699fc(param_1,auStack_1c);
  uVar2 = FUN_0025b8ac();
  puVar3 = (undefined1 *)FUN_0025b8a8(uVar1);
  if (puVar3 == (undefined1 *)0x0) {
    FUN_0025a824(param_1);
  }
  else if (puVar3 == &LAB_0026a09c_1) {
    FUN_0025ab34(param_1,0xfff0b9d8,&DAT_003ee584);
    FUN_002697c8(param_1,uVar1,1);
    FUN_0025a9b8(uVar1);
    FUN_0025a340(uVar1,param_1,1);
    FUN_0025aae0(param_1,0xfffffffe);
    FUN_0025a408(param_1,0xfffffffe,0xffffffff);
    FUN_0025a3d0(param_1,0xfffffffe);
  }
  else {
    FUN_0025a8a4(param_1,"external hook");
  }
  uVar4 = uVar2 & 1;
  puVar3 = &local_18;
  if (uVar4 != 0) {
    puVar3 = local_17;
    local_18 = 99;
  }
  uVar5 = uVar4;
  if ((int)(uVar2 << 0x1e) < 0) {
    uVar5 = uVar4 + 1;
    *puVar3 = 0x72;
    puVar3 = local_17 + uVar4;
  }
  if ((int)(uVar2 << 0x1d) < 0) {
    *puVar3 = 0x6c;
    puVar3 = local_17 + uVar5;
  }
  *puVar3 = 0;
  FUN_0025a8a4(param_1);
  uVar6 = FUN_0025b8b0(uVar1);
  FUN_0025a848(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar6,(int)uVar6 >> 0x1f);
  return 3;
}

