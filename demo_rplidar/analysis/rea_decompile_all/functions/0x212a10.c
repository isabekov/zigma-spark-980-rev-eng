// rea decompile_all
// name: FUN_00212a10
// address: 0x212a10
// body: available
// range: 0x212a10-0x212d57 inclusive
// range: 0x212d78-0x212ef3 inclusive
// non_contiguous: true
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00212a10(undefined8 *param_1,undefined4 param_2)

{
  undefined1 **ppuVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined1 **ppuVar8;
  bool bVar9;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  int local_4c [2];
  undefined1 *local_44;
  undefined1 **local_40;
  undefined1 *local_3c;
  undefined1 *local_38 [5];
  
  *(undefined4 *)(param_1 + 0x1b) = 0;
  *(undefined4 *)((int)param_1 + 0xdc) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined4 *)((int)param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *(undefined4 *)((int)param_1 + 0x7c) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)((int)param_1 + 0xb1) = 0;
  local_44 = (undefined1 *)0x16;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  *(undefined1 *)(param_1 + 0x20) = 0;
  local_40 = local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  *local_40 = (undefined1 *)0x6974706f;
  local_40[1] = (undefined1 *)0x657a696d;
  local_40[2] = (undefined1 *)0x6576655f;
  local_40[4] = (undefined1 *)0x646f6e5f;
  local_40[3] = (undefined1 *)0x6e5f7972;
  *(undefined2 *)(local_40 + 5) = 0x7365;
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar3 = FUN_00200320(param_2,&local_40);
  *(undefined4 *)(param_1 + 0x1b) = uVar3;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x12;
  local_40 = local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  *local_40 = (undefined1 *)0x736e6f63;
  local_40[1] = (undefined1 *)0x69617274;
  local_40[2] = (undefined1 *)0x625f746e;
  *(undefined2 *)(local_40 + 4) = 0x7265;
  local_40[3] = (undefined1 *)0x646c6975;
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  FUN_002003d8(&local_44,param_2,&local_40);
  FUN_00240fbc(param_1,local_44);
  puVar4 = local_44;
  if (local_44 != (undefined1 *)0x0) {
    FUN_001fe190(local_44);
    operator_delete(puVar4);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x1a;
  local_40 = local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  *local_40 = (undefined1 *)0x6374616d;
  local_40[1] = (undefined1 *)0x5f726568;
  local_40[3] = (undefined1 *)0x74616c73;
  local_40[2] = (undefined1 *)0x6e617274;
  local_40[4] = (undefined1 *)0x5f6e6f69;
  local_40[5] = (undefined1 *)0x67696577;
  *(undefined2 *)(local_40 + 6) = 0x7468;
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar3 = FUN_002002f8(param_2,&local_40);
  param_1[0x1d] = CONCAT44(extraout_s1,uVar3);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x17;
  local_40 = local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  *local_40 = (undefined1 *)0x6374616d;
  local_40[1] = (undefined1 *)0x5f726568;
  local_40[2] = (undefined1 *)0x61746f72;
  local_40[4] = (undefined1 *)0x6965775f;
  local_40[3] = (undefined1 *)0x6e6f6974;
  *(undefined2 *)(local_40 + 5) = 0x6867;
  *(char *)((int)local_40 + 0x16) = 't';
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar3 = FUN_002002f8(param_2,&local_40);
  param_1[0x1e] = CONCAT44(extraout_s1_00,uVar3);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_44 = &DAT_00000014;
  local_40 = local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  *local_40 = (undefined1 *)0x6974706f;
  local_40[1] = (undefined1 *)0x617a696d;
  local_40[2] = (undefined1 *)0x6e6f6974;
  local_40[4] = (undefined1 *)0x6d656c62;
  local_40[3] = (undefined1 *)0x6f72705f;
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  FUN_002003d8(&local_44,param_2,&local_40);
  FUN_00246cc8(param_1 + 0xf,local_44);
  puVar4 = local_44;
  if (local_44 != (undefined1 *)0x0) {
    FUN_001fe190(local_44);
    operator_delete(puVar4);
  }
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x18;
  local_40 = local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  *local_40 = (undefined1 *)0x5f78616d;
  local_40[1] = (undefined1 *)0x5f6d756e;
  local_40[2] = (undefined1 *)0x616e6966;
  local_40[3] = (undefined1 *)0x74695f6c;
  local_40[4] = (undefined1 *)0x74617265;
  local_40[5] = (undefined1 *)0x736e6f69;
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  local_4c[0] = FUN_00200348(param_2,&local_40);
  *(int *)((int)param_1 + 0xdc) = local_4c[0];
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_4c[1] = 0;
  if ((local_4c[0] < 1) &&
     (local_44 = (undefined1 *)
                 FUN_001fd244(local_4c,local_4c + 1,"options.max_num_final_iterations() > 0"),
     local_44 != (undefined1 *)0x0)) {
    FUN_002524ca(&local_40,
                 "E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/cartographer/cartographer/mapping/pose_graph.cc"
                 ,0x5f,&local_44);
    FUN_0024ffcc(&local_40);
    do {
      FUN_002524ee(&local_40);
    } while( true );
  }
  local_44 = (undefined1 *)0x15;
  local_40 = local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  *local_40 = (undefined1 *)0x626f6c67;
  local_40[1] = (undefined1 *)0x735f6c61;
  local_40[2] = (undefined1 *)0x6c706d61;
  local_40[4] = (undefined1 *)0x69746172;
  local_40[3] = (undefined1 *)0x5f676e69;
  *(char *)(local_40 + 5) = 'o';
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar3 = FUN_002002f8(param_2,&local_40);
  param_1[0x1c] = CONCAT44(extraout_s1_01,uVar3);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x17;
  local_40 = local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  *local_40 = (undefined1 *)0x5f676f6c;
  local_40[1] = (undefined1 *)0x69736572;
  local_40[2] = (undefined1 *)0x6c617564;
  local_40[4] = (undefined1 *)0x72676f74;
  local_40[3] = (undefined1 *)0x7369685f;
  *(undefined2 *)(local_40 + 5) = 0x6d61;
  *(char *)((int)local_40 + 0x16) = 's';
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar2 = FUN_002003b0(param_2,&local_40);
  *(undefined1 *)(param_1 + 0x20) = uVar2;
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  local_44 = (undefined1 *)0x28;
  local_40 = local_38;
  local_40 = (undefined1 **)std::__cxx11::string::_M_create((uint *)&local_40,(uint)&local_44);
  local_38[0] = local_44;
  pcVar7 = "global_constraint_search_after_n_seconds";
  ppuVar1 = local_40;
  do {
    ppuVar8 = ppuVar1;
    puVar4 = *(undefined1 **)(pcVar7 + 4);
    puVar5 = *(undefined1 **)(pcVar7 + 8);
    puVar6 = *(undefined1 **)(pcVar7 + 0xc);
    bVar9 = pcVar7 != "t_search_after_n_seconds";
    *ppuVar8 = *(undefined1 **)pcVar7;
    ppuVar8[1] = puVar4;
    ppuVar8[2] = puVar5;
    ppuVar8[3] = puVar6;
    pcVar7 = pcVar7 + 0x10;
    ppuVar1 = ppuVar8 + 4;
  } while (bVar9);
  ppuVar8[4] = (undefined1 *)0x6365735f;
  ppuVar8[5] = (undefined1 *)0x73646e6f;
  local_3c = local_44;
  *(char *)((int)local_40 + (int)local_44) = '\0';
  uVar3 = FUN_002002f8(param_2,&local_40);
  param_1[0x1f] = CONCAT44(extraout_s1_02,uVar3);
  if (local_40 != local_38) {
    operator_delete(local_40);
  }
  return param_1;
}

