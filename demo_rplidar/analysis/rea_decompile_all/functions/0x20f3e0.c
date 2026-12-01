// rea decompile_all
// name: FUN_0020f3e0
// address: 0x20f3e0
// body: available
// range: 0x20f3e0-0x20f67d inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 * FUN_0020f3e0(undefined1 *param_1,undefined4 param_2)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  void *local_14c;
  char *local_148;
  undefined4 local_144;
  char local_140 [16];
  char **local_130;
  char *local_12c;
  char *local_128 [65];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  param_1[0x68] = 0;
  param_1[0x80] = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  param_1[0xb8] = 0;
  param_1[0xb9] = 0;
  param_1[0x20] = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  *(undefined8 *)(param_1 + 0xb0) = 0;
  *(undefined8 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  param_1[0x108] = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  *(undefined8 *)(param_1 + 0xd8) = 0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  *(undefined8 *)(param_1 + 0xf8) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  local_148 = (char *)0x19;
  local_130 = local_128;
  local_130 = (char **)std::__cxx11::string::_M_create((uint *)&local_130,(uint)&local_148);
  local_128[0] = local_148;
  *local_130 = (char *)0x5f657375;
  local_130[1] = (char *)0x6a617274;
  local_130[3] = (char *)0x625f7972;
  local_130[2] = (char *)0x6f746365;
  local_130[4] = (char *)0x646c6975;
  local_130[5] = (char *)0x325f7265;
  *(char *)(local_130 + 6) = 'd';
  local_12c = local_148;
  *(char *)((int)local_130 + (int)local_148) = '\0';
  iVar2 = FUN_002003b0(param_2,&local_130);
  *param_1 = (char)iVar2;
  if (local_130 != local_128) {
    operator_delete(local_130);
  }
  local_148 = (char *)0x19;
  local_130 = local_128;
  local_130 = (char **)std::__cxx11::string::_M_create((uint *)&local_130,(uint)&local_148);
  local_128[0] = local_148;
  *local_130 = (char *)0x5f657375;
  local_130[1] = (char *)0x6a617274;
  local_130[3] = (char *)0x625f7972;
  local_130[2] = (char *)0x6f746365;
  local_130[4] = (char *)0x646c6975;
  local_130[5] = (char *)0x335f7265;
  *(char *)(local_130 + 6) = 'd';
  local_12c = local_148;
  *(char *)((int)local_130 + (int)local_148) = '\0';
  iVar3 = FUN_002003b0(param_2,&local_130);
  param_1[1] = (char)iVar3;
  if (local_130 != local_128) {
    operator_delete(local_130);
  }
  local_148 = (char *)0x16;
  local_130 = local_128;
  local_130 = (char **)std::__cxx11::string::_M_create((uint *)&local_130,(uint)&local_148);
  local_128[0] = local_148;
  *local_130 = (char *)0x5f6d756e;
  local_130[1] = (char *)0x6b636162;
  local_130[2] = (char *)0x756f7267;
  local_130[4] = (char *)0x61657268;
  local_130[3] = (char *)0x745f646e;
  *(undefined2 *)(local_130 + 5) = 0x7364;
  local_12c = local_148;
  *(char *)((int)local_130 + (int)local_148) = '\0';
  uVar4 = FUN_00200348(param_2,&local_130);
  *(undefined4 *)(param_1 + 4) = uVar4;
  if (local_130 != local_128) {
    operator_delete(local_130);
  }
  builtin_strncpy(local_140,"pose_graph",0xb);
  local_144 = 10;
  local_148 = local_140;
  FUN_002003d8(&local_14c,param_2,&local_148);
  FUN_00212a10(&local_130,local_14c);
  memcpy(param_1 + 8,&local_130,0x101);
  pvVar1 = local_14c;
  if (local_14c != (void *)0x0) {
    FUN_001fe190(local_14c);
    operator_delete(pvVar1);
  }
  if (local_148 != local_140) {
    operator_delete(local_148);
  }
  local_14c = (void *)CONCAT31(local_14c._1_3_,(char)iVar2);
  local_130 = (char **)CONCAT31(local_130._1_3_,(char)iVar3);
  if (iVar2 == iVar3) {
    local_148 = (char *)FUN_0020f398(&local_14c,&local_130,
                                     "options.use_trajectory_builder_2d() != options.use_trajectory_builder_3d()"
                                    );
    if (local_148 != (char *)0x0) {
      FUN_002524ca(&local_130,
                   "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/map_builder.cc"
                   ,0x4d,&local_148);
      FUN_0024ffcc(&local_130);
      do {
        FUN_002524ee(&local_130);
      } while( true );
    }
  }
  return param_1;
}

