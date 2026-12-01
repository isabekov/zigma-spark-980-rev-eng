// rea decompile_all
// name: read_policy_file
// address: 0x220f0
// body: available
// range: 0x220f0-0x2222f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: cad5a8017ede823ec9c9b70a8658ad9fd8a98b23713417217638c0346bfeb0a8
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 read_policy_file(void)

{
  char cVar1;
  undefined2 uVar2;
  char *pcVar3;
  int iVar4;
  FILE *__stream;
  size_t __size;
  void *__ptr;
  undefined4 uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char local_58 [4];
  undefined4 auStack_54 [2];
  undefined2 uStack_4c;
  char acStack_4a [9];
  undefined1 auStack_41 [45];
  
  pcVar8 = local_58;
  pcVar3 = "/tmp/clean_policy.json";
  do {
    pcVar7 = pcVar3;
    pcVar6 = pcVar8;
    uVar5 = *(undefined4 *)(pcVar7 + 4);
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar7;
    *(undefined4 *)(pcVar6 + 4) = uVar5;
    pcVar8 = pcVar6 + 8;
    pcVar3 = pcVar7 + 8;
  } while (pcVar7 + 8 != "y.json");
  uVar2 = *(undefined2 *)(pcVar7 + 0xc);
  cVar1 = pcVar7[0xe];
  pcVar8[0] = 'y';
  pcVar8[1] = '.';
  pcVar8[2] = 'j';
  pcVar8[3] = 's';
  *(undefined2 *)(pcVar6 + 0xc) = uVar2;
  pcVar6[0xe] = cVar1;
  memset(auStack_41,0,0x29);
  iVar4 = access(local_58,4);
  if (iVar4 == 0) {
    __stream = fopen(local_58,"rb");
    if (__stream == (FILE *)0x0) {
      pcVar8 = "fopen clean policy error";
    }
    else {
      fseek(__stream,0,2);
      __size = ftell(__stream);
      fseek(__stream,0,0);
      __ptr = malloc(__size);
      if (__ptr != (void *)0x0) {
        fread(__ptr,__size,1,__stream);
        pcVar8 = (char *)cJSON_Parse(__ptr);
        printf("size = %d,root = %s\n",__size,pcVar8);
        iVar4 = cJSON_HasObjectItem(pcVar8,"forbidden_zone_x");
        if (((iVar4 == 0) || (iVar4 = cJSON_HasObjectItem(pcVar8,"forbidden_zone_y"), iVar4 == 0))
           && (iVar4 = cJSON_HasObjectItem(pcVar8,"forbidden_zone_info"), iVar4 == 0)) {
          sys_log(3,"miss fobidden");
        }
        else {
          DAT_0004a244 = 1;
          sys_log(1,"set rep forbidden usleep");
          usleep(150000);
          FUN_0001ec74(pcVar8);
        }
        iVar4 = cJSON_HasObjectItem(pcVar8,"laser_wall_line_x");
        if ((iVar4 == 0) || (iVar4 = cJSON_HasObjectItem(pcVar8,"laser_wall_line_y"), iVar4 == 0)) {
          sys_log(3,"miss virtual");
        }
        else {
          DAT_0004a245 = 1;
          sys_log(1,"set rep virtual");
          FUN_0001fb84(pcVar8);
        }
        FUN_0001fd80(pcVar8);
        fclose(__stream);
        free(__ptr);
        uVar5 = cJSON_Delete(pcVar8);
        return uVar5;
      }
      pcVar8 = "malloc clean policy error";
    }
    sys_log(3,pcVar8);
  }
  else {
    sys_log(3,"file is not exist: %s",local_58);
  }
  return 0xffffffff;
}

