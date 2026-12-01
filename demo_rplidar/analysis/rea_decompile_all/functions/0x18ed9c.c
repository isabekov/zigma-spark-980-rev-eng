// rea decompile_all
// name: FUN_0018ed9c
// address: 0x18ed9c
// body: available
// range: 0x18ed9c-0x18efef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0018ed9c(int param_1,char *param_2)

{
  int iVar1;
  size_t ****__n;
  char *****pppppcVar2;
  undefined4 *****pppppuVar3;
  size_t ****local_dc;
  size_t ****local_d8;
  undefined4 ****local_d4;
  undefined4 ****local_d0 [4];
  char *****local_c0;
  size_t ****local_bc;
  size_t ****local_b8 [4];
  undefined4 *****local_a8;
  char *****local_a4;
  char *****local_a0;
  char acStack_9c [120];
  
  iVar1 = access(param_2,4);
  if (iVar1 == 0) {
    printf("sys_log_save rm %s\n",param_2);
    local_a8 = &local_a0;
    pppppcVar2 = (char *****)strlen(param_2);
    local_c0 = pppppcVar2;
    if (pppppcVar2 < (char *****)0x10) {
      pppppuVar3 = &local_a0;
      if (pppppcVar2 == (char *****)0x1) {
        local_a0 = (char *****)CONCAT31(local_a0._1_3_,*param_2);
      }
      else if (pppppcVar2 != (char *****)0x0) {
        goto LAB_0018efd8;
      }
    }
    else {
      pppppuVar3 = (undefined4 *****)
                   std::__cxx11::string::_M_create((uint *)&local_a8,(uint)&local_c0);
      local_a0 = local_c0;
      local_a8 = pppppuVar3;
LAB_0018efd8:
      memcpy(pppppuVar3,param_2,(size_t)pppppcVar2);
      pppppuVar3 = local_a8;
    }
    *(char *)((int)pppppuVar3 + (int)local_c0) = '\0';
    local_a4 = local_c0;
    FUN_0004ed20(&local_a8);
    if ((char ******)local_a8 != &local_a0) {
      operator_delete(local_a8);
    }
  }
  if ((param_1 == 1) && (iVar1 = access("/root/hoslam/MAP_0",4), iVar1 == 0)) {
    printf("sys_log_save cp %s %s\n","/root/hoslam/MAP_0","/tmp/tmp_map");
    local_a8 = (undefined4 *****)0x12;
    local_c0 = (char *****)local_b8;
    local_c0 = (char *****)std::__cxx11::string::_M_create((uint *)&local_c0,(uint)&local_a8);
    local_b8[0] = (size_t ****)local_a8;
    *local_c0 = (char ****)0x6f6f722f;
    local_c0[1] = (char ****)0x6f682f74;
    local_c0[2] = (char ****)0x6d616c73;
    *(undefined2 *)(local_c0 + 4) = 0x305f;
    local_c0[3] = (char ****)0x50414d2f;
    local_bc = (size_t ****)local_a8;
    *(char *)((int)local_c0 + (int)local_a8) = '\0';
    local_a0 = (char *****)0x706d742f;
    builtin_strncpy(acStack_9c,"/tmp_map",9);
    local_a4 = (char *****)&DAT_0000000c;
    local_a8 = &local_a0;
    FUN_0004e840(&local_c0,&local_a8);
    if ((char ******)local_a8 != &local_a0) {
      operator_delete(local_a8);
    }
    if ((size_t *****)local_c0 != local_b8) {
      operator_delete(local_c0);
    }
  }
  iVar1 = access("/tmp/demo_rplidar.log",4);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  memset(&local_a8,0,0x80);
  sprintf((char *)&local_a8,"cp %s %s","/tmp/demo_rplidar.log",param_2);
  local_c0 = (char *****)0x15;
  local_d8 = (size_t ****)local_d0;
  local_d8 = (size_t ****)std::__cxx11::string::_M_create((uint *)&local_d8,(uint)&local_c0);
  local_d8[3] = (size_t ***)0x6164696c;
  local_d0[0] = local_c0;
  *local_d8 = (size_t ***)0x706d742f;
  local_d8[1] = (size_t ***)0x6d65642f;
  local_d8[2] = (size_t ***)0x70725f6f;
  local_d8[4] = (size_t ***)0x6f6c2e72;
  *(char *)(local_d8 + 5) = 'g';
  local_d4 = local_c0;
  *(char *)((int)local_d8 + (int)local_c0) = '\0';
  local_c0 = (char *****)local_b8;
  __n = (size_t ****)strlen(param_2);
  local_dc = __n;
  if (__n < (size_t ****)0x10) {
    pppppcVar2 = (char *****)local_b8;
    if (__n == (size_t ****)0x1) {
      local_b8[0] = (size_t ****)CONCAT31(local_b8[0]._1_3_,*param_2);
      goto LAB_0018ee62;
    }
    if (__n == (size_t ****)0x0) goto LAB_0018ee62;
  }
  else {
    pppppcVar2 = (char *****)std::__cxx11::string::_M_create((uint *)&local_c0,(uint)&local_dc);
    local_b8[0] = local_dc;
    local_c0 = pppppcVar2;
  }
  memcpy(pppppcVar2,param_2,(size_t)__n);
  pppppcVar2 = local_c0;
LAB_0018ee62:
  *(undefined1 *)((int)pppppcVar2 + (int)local_dc) = 0;
  local_bc = local_dc;
  FUN_0004e840(&local_d8,&local_c0);
  if ((size_t *****)local_c0 != local_b8) {
    operator_delete(local_c0);
  }
  if ((undefined4 *****)local_d8 != local_d0) {
    operator_delete(local_d8);
  }
  printf("sys_log_save %s\n",(char *)&local_a8);
  return 0;
}

