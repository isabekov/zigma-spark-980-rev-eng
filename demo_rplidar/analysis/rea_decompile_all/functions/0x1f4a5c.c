// rea decompile_all
// name: FUN_001f4a5c
// address: 0x1f4a5c
// body: available
// range: 0x1f4a5c-0x1f4c15 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_001f4a5c(uint *param_1,undefined4 *param_2)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  undefined1 auStack_3c [8];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  float local_20;
  short *local_1c;
  
  local_1c = (short *)FUN_001f4258();
  if ((((int)local_1c[1] == -(int)*local_1c) && (local_1c[1] != 0)) &&
     (iVar1 = FUN_001d09a4(), iVar1 == 3)) {
    DAT_004d5b60 = FUN_001e9c92();
    DAT_00470f8c = 0;
  }
  else {
    iVar1 = FUN_001e9c92();
    if (200 < (uint)(iVar1 - DAT_004d5b60)) {
      DAT_00470f8c = 1;
    }
  }
  iVar1 = FUN_001e7a44();
  if (iVar1 != 0) {
    if (DAT_00470f8c == 0) {
      *param_1 = 0xff;
    }
    else {
      iVar1 = FUN_001e7a74();
      if (iVar1 == 0) {
        *param_1 = 0xff;
      }
      else {
        FUN_001e7a8c(auStack_3c);
        FUN_001e7ab8(&local_20,&local_24);
        local_24 = FUN_001d27f0(local_34,local_24);
        fVar2 = (float)FUN_00029504(local_24,local_34);
        if (ABS(fVar2) <= 1.5707964) {
          local_28 = local_24;
        }
        else {
          local_28 = FUN_001d27f0(local_24,0x40490fdb);
        }
        fVar2 = (float)FUN_000a2ae0();
        fVar2 = local_20 - (fVar2 / 2000.0 - 0.013);
        local_20 = fVar2;
        uVar3 = FUN_001d27f0(local_28,0xbfc90fdb);
        FUN_001fbd2c(fVar2,uVar3,auStack_3c,&local_30);
        *param_1 = (int)(local_20 * 1000.0);
        *param_1 = *param_1 & ~((int)*param_1 >> 0x1f);
        *param_2 = local_30;
        param_2[1] = uStack_2c;
        param_2[2] = local_28;
      }
    }
  }
  return;
}

