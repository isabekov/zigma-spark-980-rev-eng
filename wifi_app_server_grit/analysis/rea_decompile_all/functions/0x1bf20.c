// rea decompile_all
// name: send_map_log
// address: 0x1bf20
// body: available
// range: 0x1bf20-0x1c157 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void send_map_log(int *param_1,undefined4 param_2)

{
  ushort *__s;
  ushort *puVar1;
  uint uVar2;
  size_t __n;
  uint uVar3;
  int iVar4;
  size_t __size;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  bool bVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  undefined4 uStack_28;
  undefined4 local_24;
  
  uStack_28 = param_1;
  local_24 = param_2;
  if (param_1[7] == 0x74696232) {
    __n = param_1[8];
    __s = malloc(__n + 0x10);
    if (__s == (ushort *)0x0) {
      sys_log(3,"send_map: malloc ERROR!");
      return;
    }
    fVar9 = (float)param_1[2];
    iVar11 = param_1[1];
    *__s = (ushort)DAT_00049dec;
    DAT_00049dec = DAT_00049dec + 1;
    __s[1] = 1;
    fVar12 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    __s[2] = (ushort)*param_1;
    __s[3] = *(ushort *)(param_1 + 1);
    fVar10 = (float)param_1[3];
    __s[4] = (ushort)(0.0 < fVar9 * 10.0) * (short)(int)(fVar9 * 10.0);
    fVar9 = (float)param_1[4];
    fVar10 = (fVar12 - fVar10) * 10.0;
    fVar12 = (float)param_1[5];
    __s[5] = (ushort)(0.0 < fVar10) * (short)(int)fVar10;
    __s[6] = (ushort)(0.0 < fVar9 * 10.0) * (short)(int)(fVar9 * 10.0);
    __s[7] = (ushort)(0.0 < fVar12 * 10.0) * (short)(int)(fVar12 * 10.0);
    memcpy(__s + 8,param_1 + 9,__n);
  }
  else {
    iVar11 = param_1[1];
    iVar6 = *param_1;
    iVar5 = iVar11 * iVar6;
    uVar3 = iVar5 + 3;
    uVar2 = uVar3 & 3;
    if (-1 < (int)-uVar3) {
      uVar2 = -(-uVar3 & 3);
    }
    iVar4 = uVar3 - uVar2;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 3;
    }
    __n = iVar4 >> 2;
    __s = malloc(__n + 0x10);
    memset(__s,0,__n + 0x10);
    fVar9 = (float)param_1[2];
    fVar12 = (float)VectorUnsignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    __s[3] = (ushort)iVar11;
    *__s = (ushort)DAT_00049dec;
    __s[1] = 1;
    fVar10 = (float)param_1[3];
    DAT_00049dec = DAT_00049dec + 1;
    __s[4] = (ushort)(0.0 < fVar9 * 10.0) * (short)(int)(fVar9 * 10.0);
    __s[2] = (ushort)iVar6;
    fVar9 = (float)param_1[4];
    fVar10 = (fVar12 - fVar10) * 10.0;
    fVar12 = (float)param_1[5];
    __s[5] = (ushort)(0.0 < fVar10) * (short)(int)fVar10;
    __s[6] = (ushort)(0.0 < fVar9 * 10.0) * (short)(int)(fVar9 * 10.0);
    __s[7] = (ushort)(0.0 < fVar12 * 10.0) * (short)(int)(fVar12 * 10.0);
    puVar1 = __s + 8;
    for (iVar11 = 0; iVar11 < (int)__n; iVar11 = iVar11 + 1) {
      iVar6 = 0;
      do {
        iVar4 = iVar6 + iVar11 * 4;
        if (iVar4 < iVar5) {
          *(undefined1 *)((int)&local_24 + iVar6) = *(undefined1 *)((int)param_1 + iVar4 + 0x1c);
        }
        else {
          *(undefined1 *)((int)&local_24 + iVar6) = 0;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != 4);
      pbVar7 = (byte *)((int)&uStack_28 + 3);
      uVar3 = 0;
      uVar2 = 6;
      do {
        pbVar7 = pbVar7 + 1;
        if (*pbVar7 < 0x78) {
          iVar6 = 1;
        }
        else if (*pbVar7 < 0x82) {
          iVar6 = 3;
        }
        else {
          iVar6 = 0;
        }
        bVar8 = uVar2 != 0;
        uVar3 = uVar3 | iVar6 << (uVar2 & 0xff) & 0xffU;
        uVar2 = uVar2 - 2;
      } while (bVar8);
      *(char *)puVar1 = (char)uVar3;
      puVar1 = (ushort *)((int)puVar1 + 1);
    }
  }
  if ((u_log_flag != '\0') && ((DAT_00049dec & 1) == 0)) {
    __size = __n + 0x10;
    puVar1 = malloc(__size);
    memset(puVar1,0,__size);
    *puVar1 = *__s << 8 | *__s >> 8;
    puVar1[1] = __s[1] << 8 | __s[1] >> 8;
    puVar1[2] = __s[2] << 8 | __s[2] >> 8;
    puVar1[3] = __s[3] << 8 | __s[3] >> 8;
    puVar1[4] = __s[4] << 8 | __s[4] >> 8;
    puVar1[5] = __s[5] << 8 | __s[5] >> 8;
    puVar1[6] = __s[6] << 8 | __s[6] >> 8;
    puVar1[7] = __s[7] << 8 | __s[7] >> 8;
    memcpy(puVar1 + 8,__s + 8,__n);
    send_conversion_protocol(puVar1,__size,1);
    free(puVar1);
  }
  free(__s);
  return;
}

