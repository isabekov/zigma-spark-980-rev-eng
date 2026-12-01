// rea decompile_all
// name: sys_get_cpu_use
// address: 0x16ab0
// body: available
// range: 0x16ab0-0x16bcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int sys_get_cpu_use(void)

{
  longlong lVar1;
  FILE *__stream;
  char *pcVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  __stream = fopen("/proc/stat","r");
  if (__stream != (FILE *)0x0) {
    pcVar2 = fgets(&DAT_0003f64c,0x100,__stream);
    if ((pcVar2 == (char *)0x0) || (DAT_0003f64c != 'c')) {
      fclose(__stream);
    }
    else {
      iVar3 = __isoc99_sscanf(&DAT_0003f64c,"cp%*s %llu %llu %llu %llu %llu %llu %llu %llu",
                              &DAT_0003f750,&DAT_0003f758,&DAT_0003f760,&DAT_0003f768,&DAT_0003f770,
                              &DAT_0003f778,&DAT_0003f780,&DAT_0003f788);
      fclose(__stream);
      if (iVar3 == 8) {
        uVar4 = DAT_0003f760 + DAT_0003f750 + DAT_0003f758;
        uVar5 = uVar4 + DAT_0003f768;
        uVar6 = uVar5 + DAT_0003f770;
        uVar7 = uVar6 + DAT_0003f778;
        uVar8 = uVar7 + DAT_0003f780;
        DAT_0003f790 = DAT_0003f788 + uVar8;
        DAT_0003f794 = DAT_0003f78c +
                       DAT_0003f764 +
                       DAT_0003f754 + DAT_0003f75c + (uint)CARRY4(DAT_0003f750,DAT_0003f758) +
                       (uint)CARRY4(DAT_0003f760,DAT_0003f750 + DAT_0003f758) +
                       DAT_0003f76c + (uint)CARRY4(uVar4,DAT_0003f768) +
                       DAT_0003f774 + (uint)CARRY4(uVar5,DAT_0003f770) + DAT_0003f77c +
                       (uint)CARRY4(uVar6,DAT_0003f778) + DAT_0003f784 +
                       (uint)CARRY4(uVar7,DAT_0003f780) + (uint)CARRY4(DAT_0003f788,uVar8);
        DAT_0003f798 = (DAT_0003f790 - DAT_0003f768) - DAT_0003f770;
        DAT_0003f79c = (((DAT_0003f794 - DAT_0003f76c) - (uint)(DAT_0003f790 < DAT_0003f768)) -
                       DAT_0003f774) - (uint)(DAT_0003f790 - DAT_0003f768 < DAT_0003f770);
        if (DAT_0003f7e0 == 0 && DAT_0003f7e4 == 0) {
          iVar3 = 0;
        }
        else {
          lVar1 = (ulonglong)(DAT_0003f768 - DAT_0003f7b8) * 100;
          iVar3 = FUN_00026f60((int)lVar1,
                               ((DAT_0003f76c - DAT_0003f7bc) - (uint)(DAT_0003f768 < DAT_0003f7b8))
                               * 100 + (int)((ulonglong)lVar1 >> 0x20),DAT_0003f790 - DAT_0003f7e0,
                               (DAT_0003f794 - DAT_0003f7e4) - (uint)(DAT_0003f790 < DAT_0003f7e0));
          iVar3 = 100 - iVar3;
        }
        memcpy(&DAT_0003f7a0,&DAT_0003f750,0x50);
        return iVar3;
      }
    }
  }
  return 0;
}

