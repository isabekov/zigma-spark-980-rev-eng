// rea decompile_all
// name: FUN_001d364c
// address: 0x1d364c
// body: available
// range: 0x1d364c-0x1d3843 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001d364c(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  char local_15;
  float local_14;
  undefined4 local_10;
  char local_a;
  char local_9;
  
  iVar1 = FUN_001d35c0();
  if (iVar1 == 0) {
    local_9 = '\x01';
    puVar2 = (undefined4 *)FUN_001d28b4();
    local_20 = *puVar2;
    uStack_1c = puVar2[1];
    local_a = FUN_001e6ebc(&local_24);
    iVar1 = FUN_001d28b4();
    local_10 = *(undefined4 *)(iVar1 + 8);
    local_14 = (float)FUN_00029504(local_24,local_10);
    local_15 = 0.5235988 < ABS(local_14);
    iVar1 = FUN_001d286c();
    if (iVar1 == 0) {
      iVar1 = FUN_001d2890();
      if (iVar1 == 0) {
        local_9 = '\0';
        if (local_a == '\0') {
          *param_1 = 0x1d364d;
        }
        else {
          if (local_15 == '\0') {
            puVar4 = &LAB_001d34ac_1;
          }
          else {
            puVar4 = &LAB_001d2f18_1;
          }
          *param_1 = puVar4;
        }
      }
      else {
        uVar3 = FUN_001d2890();
        if ((uVar3 & 0x248240) == 0) {
          uVar3 = FUN_001d2890();
          if ((uVar3 & 0x12412a) == 0) {
            uVar3 = FUN_001d2890();
            if ((uVar3 & 0x92095) != 0) {
              DAT_004d1ee8 = 1;
            }
          }
          else {
            DAT_004d1ee8 = 3;
          }
        }
        else {
          DAT_004d1ee8 = 2;
        }
      }
    }
    else {
      uVar3 = FUN_001d286c();
      if ((uVar3 & 0xe) == 0) {
        uVar3 = FUN_001d286c();
        if ((uVar3 & 0x10) == 0) {
          uVar3 = FUN_001d286c();
          if ((uVar3 & 1) != 0) {
            DAT_004d1ee8 = 1;
          }
        }
        else {
          DAT_004d1ee8 = 3;
        }
      }
      else {
        DAT_004d1ee8 = 2;
      }
    }
    if (local_9 != '\0') {
      DAT_004d1edc = DAT_004d1edc + 1;
      *param_1 = &LAB_001d2f18_1;
    }
    uVar5 = 0;
  }
  else {
    *param_1 = 0;
    FUN_001d28d8(0);
    FUN_001d2a54();
    uVar5 = 1;
  }
  return uVar5;
}

