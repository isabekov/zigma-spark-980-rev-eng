// rea decompile_all
// name: FUN_001f9e50
// address: 0x1f9e50
// body: available
// range: 0x1f9e50-0x1f9ecd inclusive
// range: 0x1f9ee0-0x1fa0c5 inclusive
// range: 0x1fa0ee-0x1fa0f9 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_001f9e50(undefined4 param_1,float *param_2,int param_3)

{
  int iVar1;
  float fVar2;
  undefined1 auStack_fc [16];
  int local_ec;
  float local_e4 [6];
  undefined1 auStack_cc [8];
  float local_c4;
  float local_b4 [6];
  undefined1 auStack_9c [8];
  float local_94;
  undefined1 auStack_84 [4];
  float local_80;
  undefined1 auStack_6c [12];
  float local_60;
  undefined1 auStack_54 [4];
  float local_50;
  undefined1 auStack_3c [12];
  float local_30;
  float local_24;
  char local_1d;
  int local_1c;
  
  local_24 = 0.12;
  local_1c = 0;
  do {
    iVar1 = FUN_001fa334(param_1);
    if (iVar1 <= local_1c) {
      return 0;
    }
    FUN_001fa34c(auStack_fc,param_1,local_1c);
    if (local_ec == param_3) {
      local_1d = '\0';
      switch(param_3) {
      case 0:
        fVar2 = *param_2;
        FUN_001fa34c(local_e4,param_1,local_1c);
        if ((fVar2 < local_e4[0] - local_24) ||
           (fVar2 = *param_2, FUN_001fa34c(auStack_cc,param_1,local_1c), local_c4 + local_24 < fVar2
           )) {
          local_1d = '\0';
        }
        else {
          local_1d = '\x01';
        }
        break;
      case 1:
        fVar2 = param_2[1];
        FUN_001fa34c(auStack_84,param_1,local_1c);
        if ((fVar2 < local_80 - local_24) ||
           (fVar2 = param_2[1], FUN_001fa34c(auStack_6c,param_1,local_1c),
           local_60 + local_24 < fVar2)) {
          local_1d = '\0';
        }
        else {
          local_1d = '\x01';
        }
        break;
      case 2:
        fVar2 = *param_2;
        FUN_001fa34c(local_b4,param_1,local_1c);
        if ((local_b4[0] + local_24 < fVar2) ||
           (fVar2 = *param_2, FUN_001fa34c(auStack_9c,param_1,local_1c), fVar2 < local_94 - local_24
           )) {
          local_1d = '\0';
        }
        else {
          local_1d = '\x01';
        }
        break;
      case -1:
        fVar2 = param_2[1];
        FUN_001fa34c(auStack_54,param_1,local_1c);
        if ((local_50 + local_24 < fVar2) ||
           (fVar2 = param_2[1], FUN_001fa34c(auStack_3c,param_1,local_1c),
           fVar2 < local_30 - local_24)) {
          local_1d = '\0';
        }
        else {
          local_1d = '\x01';
        }
      }
      if (local_1d != '\0') {
        return 1;
      }
    }
    local_1c = local_1c + 1;
  } while( true );
}

