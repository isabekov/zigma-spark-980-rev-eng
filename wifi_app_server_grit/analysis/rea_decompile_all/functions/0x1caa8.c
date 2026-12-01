// rea decompile_all
// name: FUN_0001caa8
// address: 0x1caa8
// body: available
// range: 0x1caa8-0x1cc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0001caa8(int param_1,int *param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  iVar7 = *param_2;
  iVar8 = param_2[2];
  pbVar11 = (byte *)(iVar8 + 1 + iVar7);
  if (*(char *)(iVar7 + iVar8) == '\"') {
    iVar9 = 0;
    for (pbVar12 = pbVar11; (uint)((int)pbVar12 - iVar7) < (uint)param_2[1]; pbVar12 = pbVar12 + 1)
    {
      if (*pbVar12 == 0x22) {
        pbVar3 = (byte *)(*(code *)param_2[4])(pbVar12 + ((1 - iVar9) - (iVar7 + iVar8)));
        if (pbVar3 != (byte *)0x0) {
          pbVar10 = pbVar3;
          goto LAB_0001caf6;
        }
        break;
      }
      if (*pbVar12 == 0x5c) {
        pbVar12 = pbVar12 + 1;
        if ((uint)param_2[1] <= (uint)((int)pbVar12 - iVar7)) break;
        iVar9 = iVar9 + 1;
      }
    }
  }
  if (pbVar11 == (byte *)0x0) {
    return 0;
  }
LAB_0001cb5c:
  param_2[2] = (int)pbVar11 - *param_2;
  return 0;
LAB_0001caf6:
  while( true ) {
    if (pbVar12 <= pbVar11) {
      *pbVar10 = 0;
      *(undefined4 *)(param_1 + 0xc) = 0x10;
      iVar7 = *param_2;
      *(byte **)(param_1 + 0x10) = pbVar3;
      param_2[2] = (int)(pbVar12 + (1 - iVar7));
      return 1;
    }
    if (*pbVar11 == 0x5c) break;
    *pbVar10 = *pbVar11;
    pbVar11 = pbVar11 + 1;
    pbVar10 = pbVar10 + 1;
  }
  if ((int)pbVar12 - (int)pbVar11 < 1) goto LAB_0001cb54;
  bVar2 = pbVar11[1];
  if (bVar2 == 0x66) {
    *pbVar10 = 0xc;
LAB_0001cc18:
    pbVar10 = pbVar10 + 1;
    iVar7 = 2;
  }
  else {
    if (bVar2 < 0x67) {
      if (bVar2 != 0x2f) {
        if (bVar2 < 0x30) {
          if (bVar2 != 0x22) goto LAB_0001cb54;
        }
        else if (bVar2 != 0x5c) {
          if (bVar2 != 0x62) goto LAB_0001cb54;
          bVar2 = 8;
        }
      }
      goto LAB_0001cb74;
    }
    if (bVar2 == 0x72) {
      *pbVar10 = 0xd;
      goto LAB_0001cc18;
    }
    if (bVar2 < 0x73) {
      if (bVar2 != 0x6e) goto LAB_0001cb54;
      bVar2 = 10;
LAB_0001cb74:
      *pbVar10 = bVar2;
      goto LAB_0001cc18;
    }
    if (bVar2 == 0x74) {
      bVar2 = 9;
      goto LAB_0001cb74;
    }
    if (((bVar2 != 0x75) || ((int)pbVar12 - (int)pbVar11 < 6)) ||
       (uVar4 = FUN_0001ca66(pbVar11 + 2), uVar4 - 0xdc00 < 0x400)) {
LAB_0001cb54:
      (*(code *)param_2[5])(pbVar3);
      goto LAB_0001cb5c;
    }
    if (uVar4 - 0xd800 < 0x400) {
      if ((((int)pbVar12 - (int)(pbVar11 + 6) < 6) || (pbVar11[6] != 0x5c)) ||
         ((pbVar11[7] != 0x75 || (uVar5 = FUN_0001ca66(pbVar11 + 8), 0x3ff < uVar5 - 0xdc00))))
      goto LAB_0001cb54;
      iVar7 = 0xc;
      uVar4 = ((uVar4 & 0x3ff) << 10 | uVar5 & 0x3ff) + 0x10000;
LAB_0001cbea:
      if (uVar4 < 0x10000) {
        bVar2 = 0xe0;
        uVar5 = 3;
        uVar6 = uVar5;
      }
      else {
        if (0x10ffff < uVar4) goto LAB_0001cb54;
        bVar2 = 0xf0;
        uVar5 = 4;
        uVar6 = uVar5;
      }
    }
    else if (uVar4 < 0x80) {
      iVar7 = 6;
      bVar2 = 0;
      uVar5 = 1;
      uVar6 = uVar5;
    }
    else {
      iVar7 = 6;
      if (0x7ff < uVar4) goto LAB_0001cbea;
      bVar2 = 0xc0;
      uVar5 = 2;
      uVar6 = uVar5;
    }
    while( true ) {
      uVar5 = uVar5 - 1 & 0xff;
      bVar1 = (byte)uVar4;
      if (uVar5 == 0) break;
      uVar4 = uVar4 >> 6;
      pbVar10[uVar5] = bVar1 & 0x3f | 0x80;
    }
    if (uVar6 == 1) {
      bVar2 = bVar1 & 0x7f;
    }
    else {
      bVar2 = bVar2 | bVar1;
    }
    *pbVar10 = bVar2;
    pbVar10 = pbVar10 + uVar6;
  }
  pbVar11 = pbVar11 + iVar7;
  goto LAB_0001caf6;
}

