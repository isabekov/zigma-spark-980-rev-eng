// rea decompile_all
// name: send_log_virtual_fobidden_wall
// address: 0x1c530
// body: available
// range: 0x1c530-0x1c777 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint send_log_virtual_fobidden_wall(int *param_1,uint param_2)

{
  uint uVar1;
  undefined1 *puVar2;
  char *__s;
  uint extraout_r0;
  float *pfVar3;
  uint extraout_r0_00;
  uint param2;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  size_t sVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  
  if (param_2 < 4) {
LAB_0001c53c:
    printf("ERROR len: %d\n",param_2);
    return 0xffffffff;
  }
  iVar7 = *param_1;
  iVar9 = iVar7 + 1;
  param2 = iVar9 * 4;
  if (param_2 < param2) {
LAB_0001c55a:
    printf("ERROR len: %d-%d\n",param_2,param2);
    return 0xffffffff;
  }
  uVar1 = param_2 + iVar9 * -4;
  if (uVar1 < 4) goto LAB_0001c53c;
  param2 = (param_1[iVar9] + 1) * 4;
  if (uVar1 < param2) goto LAB_0001c55a;
  if (iVar7 != 0) {
    sVar8 = iVar7 * 8 + 1;
    puVar2 = malloc(sVar8);
    if (puVar2 == (undefined1 *)0x0) {
      __s = "malloc error write_vwall robot_ctl_sync_vitual_wall";
      goto LAB_0001c588;
    }
    iVar4 = *param_1;
    *puVar2 = (char)iVar4;
    pfVar3 = (float *)(param_1 + 2);
    puVar6 = puVar2 + 1;
    while( true ) {
      if (pfVar3 + 5 == (float *)(param_1 + iVar4 * 5 + 7)) break;
      fVar10 = pfVar3[1];
      iVar5 = (short)(int)*pfVar3 * 10;
      puVar6[1] = (char)iVar5;
      fVar11 = pfVar3[2];
      *puVar6 = (char)((uint)iVar5 >> 8);
      iVar5 = (short)(int)fVar10 * 10;
      puVar6[3] = (char)iVar5;
      fVar10 = pfVar3[3];
      puVar6[2] = (char)((uint)iVar5 >> 8);
      iVar5 = (short)(int)fVar11 * 10;
      puVar6[5] = (char)iVar5;
      puVar6[4] = (char)((uint)iVar5 >> 8);
      iVar5 = (short)(int)fVar10 * 10;
      puVar6[7] = (char)iVar5;
      puVar6[6] = (char)((uint)iVar5 >> 8);
      pfVar3 = pfVar3 + 5;
      puVar6 = puVar6 + 8;
    }
    send_conversion_protocol(puVar2,sVar8,3);
    free(puVar2);
    uVar1 = extraout_r0;
  }
  if (param_1[iVar9] == 0) {
    return uVar1;
  }
  sVar8 = param_1[iVar9] * 0x10 + 1;
  puVar2 = malloc(sVar8);
  if (puVar2 != (undefined1 *)0x0) {
    iVar4 = param_1[iVar9];
    *puVar2 = (char)iVar4;
    pfVar3 = (float *)(param_1 + iVar7 + 3);
    puVar6 = puVar2 + 1;
    while( true ) {
      if ((float *)(param_1 + iVar9 + iVar4 * 9 + 0xb) == pfVar3 + 9) break;
      fVar10 = pfVar3[1];
      iVar7 = (short)(int)*pfVar3 * 10;
      puVar6[1] = (char)iVar7;
      fVar11 = pfVar3[2];
      *puVar6 = (char)((uint)iVar7 >> 8);
      iVar7 = (short)(int)fVar10 * 10;
      puVar6[3] = (char)iVar7;
      fVar10 = pfVar3[3];
      puVar6[2] = (char)((uint)iVar7 >> 8);
      iVar7 = (short)(int)fVar11 * 10;
      puVar6[5] = (char)iVar7;
      fVar11 = pfVar3[4];
      puVar6[4] = (char)((uint)iVar7 >> 8);
      iVar7 = (short)(int)fVar10 * 10;
      puVar6[7] = (char)iVar7;
      fVar10 = pfVar3[5];
      puVar6[6] = (char)((uint)iVar7 >> 8);
      iVar7 = (short)(int)fVar11 * 10;
      puVar6[9] = (char)iVar7;
      fVar11 = pfVar3[6];
      puVar6[8] = (char)((uint)iVar7 >> 8);
      iVar7 = (short)(int)fVar10 * 10;
      puVar6[0xb] = (char)iVar7;
      fVar10 = pfVar3[7];
      puVar6[10] = (char)((uint)iVar7 >> 8);
      iVar7 = (short)(int)fVar11 * 10;
      puVar6[0xd] = (char)iVar7;
      puVar6[0xc] = (char)((uint)iVar7 >> 8);
      iVar7 = (short)(int)fVar10 * 10;
      puVar6[0xf] = (char)iVar7;
      puVar6[0xe] = (char)((uint)iVar7 >> 8);
      pfVar3 = pfVar3 + 9;
      puVar6 = puVar6 + 0x10;
    }
    send_conversion_protocol(puVar2,sVar8,4);
    free(puVar2);
    return extraout_r0_00;
  }
  __s = "malloc error write_fb robot_ctl_sync_vitual_wall";
LAB_0001c588:
  puts(__s);
  return 0xffffffff;
}

