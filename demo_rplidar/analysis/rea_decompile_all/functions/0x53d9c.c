// rea decompile_all
// name: FUN_00053d9c
// address: 0x53d9c
// body: available
// range: 0x53d9c-0x53e6d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00053d9c(int param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float *local_2c;
  float *local_28;
  float *local_24;
  
  iVar2 = *param_2;
  iVar4 = param_2[1] - iVar2;
  uVar5 = iVar4 >> 2;
  if ((uVar5 & 3) == 0) {
    uVar6 = uVar5 & ~(iVar4 >> 0x1f);
    if (iVar4 < 0) {
      uVar6 = uVar5 + 3;
    }
    local_2c = (float *)0x0;
    local_28 = local_2c;
    local_24 = local_2c;
    if (0 < (int)uVar6 >> 2) {
      iVar4 = 0;
      while( true ) {
        pfVar3 = (float *)(iVar2 + iVar4);
        local_3c = pfVar3[1];
        local_38 = -*pfVar3;
        local_34 = pfVar3[3];
        local_30 = -pfVar3[2];
        if (local_28 == local_24) {
          FUN_000529a8(&local_2c,&local_3c,&local_34);
        }
        else {
          if (local_28 != (float *)0x0) {
            *local_28 = local_3c;
            local_28[1] = local_38;
            local_28[2] = local_34;
            local_28[3] = local_30;
          }
          local_28 = local_28 + 4;
        }
        if (iVar4 + 0x10 == ((int)uVar6 >> 2) * 0x10) break;
        iVar4 = iVar4 + 0x10;
        iVar2 = *param_2;
      }
    }
    puVar1 = *(undefined1 **)(param_1 + 0x20);
    local_34 = (float)((uint)local_34 & 0xffffff00);
    if (puVar1 == *(undefined1 **)(param_1 + 0x24)) {
      FUN_000522bc(param_1 + 0x1c,&local_34,&local_2c);
    }
    else {
      iVar2 = 0;
      if (puVar1 != (undefined1 *)0x0) {
        *puVar1 = 0;
        FUN_00051570(puVar1 + 4,&local_2c);
        iVar2 = *(int *)(param_1 + 0x20);
      }
      *(int *)(param_1 + 0x20) = iVar2 + 0x10;
    }
    if (local_2c != (float *)0x0) {
      operator_delete(local_2c);
    }
  }
  return;
}

