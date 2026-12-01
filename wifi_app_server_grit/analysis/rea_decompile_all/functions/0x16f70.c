// rea decompile_all
// name: read_cli_para_float_value
// address: 0x16f70
// body: available
// range: 0x16f70-0x1708f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 read_cli_para_float_value(float *param_1,float *param_2,float *param_3)

{
  FILE *__stream;
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  double dVar5;
  char acStack_228 [128];
  char local_1a8 [128];
  char local_128 [128];
  char local_a8 [132];
  
  builtin_strncpy(local_1a8,"hello",6);
  memset(local_1a8 + 6,0,0x7a);
  builtin_strncpy(local_128,"world",6);
  memset(local_128 + 6,0,0x7a);
  builtin_strncpy(local_a8,"world",6);
  memset(local_a8 + 6,0,0x7a);
  __stream = fopen("/root/etc/init.d/S51hoslam","r");
  if (__stream == (FILE *)0x0) {
    sys_log(2,"open %s file failed","/root/etc/init.d/S51hoslam");
    uVar1 = 0xffffffff;
  }
  else {
    iVar4 = 0;
    do {
      pcVar2 = fgets(acStack_228,0x80,__stream);
      if (pcVar2 == (char *)0x0) break;
      iVar3 = __isoc99_sscanf(acStack_228,"       export HOSLAM_GYRO_KGTG=%s\n",local_1a8);
      if (((iVar3 == 1) ||
          (iVar3 = __isoc99_sscanf(acStack_228,"       export HOSLAM_LASER_ANGLE=%s\n",local_128),
          iVar3 == 1)) ||
         (iVar3 = __isoc99_sscanf(acStack_228,"       export HOSLAM_TOF_OFFSET=%s\n",local_a8),
         iVar3 == 1)) {
        iVar4 = iVar4 + 1;
      }
    } while (iVar4 != 3);
    fclose(__stream);
    dVar5 = atof(local_1a8);
    *param_1 = (float)dVar5;
    dVar5 = atof(local_128);
    *param_2 = (float)dVar5;
    dVar5 = atof(local_a8);
    *param_3 = (float)dVar5;
    sys_log(1,"read gryo = %f, laser = %f, tof = %f\n",SUB84((double)*param_1,0),
            (int)((ulonglong)(double)*param_1 >> 0x20),(double)*param_2,(double)(float)dVar5);
    uVar1 = 0;
  }
  return uVar1;
}

