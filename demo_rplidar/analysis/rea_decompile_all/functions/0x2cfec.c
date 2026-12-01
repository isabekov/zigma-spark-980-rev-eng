// rea decompile_all
// name: FUN_0002cfec
// address: 0x2cfec
// body: available
// range: 0x2cfec-0x2d1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0002cfec(void *param_1,void *param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined1 auStack_350 [276];
  void *local_23c;
  void *local_238;
  int *local_234;
  int *local_230;
  int *local_22c;
  undefined1 *local_228;
  int local_224;
  undefined1 auStack_220 [16];
  undefined1 *local_210 [2];
  undefined1 auStack_208 [16];
  undefined1 *local_1f8;
  int local_1f4;
  undefined1 auStack_1f0 [16];
  undefined1 *local_1e0 [2];
  undefined1 auStack_1d8 [16];
  undefined1 *local_1c8 [2];
  undefined1 auStack_1c0 [16];
  undefined1 *local_1b0 [2];
  undefined1 auStack_1a8 [16];
  undefined1 auStack_198 [56];
  int *local_160 [79];
  
  FUN_0004b6cc(&local_228);
  local_210[0] = auStack_208;
  FUN_000274ec(local_210,"revo_lds.lua","");
  local_1f8 = auStack_1f0;
  FUN_000274ec(&local_1f8,local_228,local_228 + local_224);
  local_234 = (int *)0x0;
  local_230 = (int *)0x0;
  local_22c = (int *)0x0;
  local_234 = operator_new(0x18);
  piVar4 = local_234 + 6;
  *local_234 = (int)(local_234 + 2);
  local_22c = piVar4;
  FUN_000274ec(local_234,local_1f8,local_1f8 + local_1f4);
  local_230 = piVar4;
  piVar1 = operator_new(0x10);
  FUN_001fc7f4(piVar1,&local_234);
  piVar4 = local_230;
  if (local_234 != local_230) {
    piVar2 = local_234 + 2;
    piVar3 = local_234;
    do {
      if ((int *)piVar2[-2] != piVar2) {
        operator_delete((int *)piVar2[-2]);
      }
      piVar3 = piVar3 + 6;
      piVar2 = piVar2 + 6;
    } while (piVar4 != piVar3);
    piVar4 = local_234;
  }
  if (piVar4 != (int *)0x0) {
    operator_delete(piVar4);
  }
  if (local_1f8 != auStack_1f0) {
    operator_delete(local_1f8);
  }
  local_1e0[0] = auStack_1d8;
  FUN_000274ec(local_1e0,DAT_0048ea0c,DAT_0048ea0c + DAT_0048ea10);
  local_160[0] = piVar1;
  FUN_001fdbd4(auStack_198,local_1e0,local_160);
  if (local_160[0] != (int *)0x0) {
    (**(code **)(*local_160[0] + 4))();
  }
  local_1c8[0] = auStack_1c0;
  FUN_000274ec(local_1c8,"map_builder","");
  FUN_002003d8(&local_23c,auStack_198,local_1c8);
  FUN_0020f3e0(auStack_350,local_23c);
  memcpy(param_1,auStack_350,0x110);
  if (local_23c != (void *)0x0) {
    FUN_001fe190(local_23c);
    operator_delete(local_23c,0x38);
  }
  if (local_1c8[0] != auStack_1c0) {
    operator_delete(local_1c8[0]);
  }
  local_1b0[0] = auStack_1a8;
  FUN_000274ec(local_1b0,"trajectory_builder","");
  FUN_002003d8(&local_238,auStack_198,local_1b0);
  FUN_00214940(local_160,local_238);
  memcpy(param_2,local_160,0x134);
  if (local_238 != (void *)0x0) {
    FUN_001fe190(local_238);
    operator_delete(local_238,0x38);
  }
  if (local_1b0[0] != auStack_1a8) {
    operator_delete(local_1b0[0]);
  }
  FUN_001fe190(auStack_198);
  if (local_1e0[0] != auStack_1d8) {
    operator_delete(local_1e0[0]);
  }
  if (local_210[0] != auStack_208) {
    operator_delete(local_210[0]);
  }
  if (local_228 != auStack_220) {
    operator_delete(local_228);
  }
  return;
}

