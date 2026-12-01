// rea decompile_all
// name: FUN_00070900
// address: 0x70900
// body: available
// range: 0x70900-0x70b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ad9e7ef5f2cb88995c43854426726b67fdc4ededefade504ed4e556a8dc03888
// limitations: This session opens a caller-selected existing Ghidra project through a private copy, without import, auto-analysis or repair scripts. Original analysis completeness and settings are unknown.; The original project is never opened by Ghidra or modified. The private copy is read-only to bridge operations and deleted on close; original executable bytes are never written.; The analysis profile records the selected project content fingerprint and program name. The imported program SHA-256 must match the admitted target; the project may contain caller annotations or earlier edits, which are not fresh REA discoveries.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00070900(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *pvVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  void *local_148;
  int local_144;
  undefined4 local_140;
  void *local_13c;
  void *local_138;
  void *local_134;
  undefined1 *local_130;
  undefined4 local_12c;
  undefined1 local_128 [16];
  uint *local_118;
  undefined4 local_114;
  uint local_110 [4];
  undefined4 *local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined1 local_f4;
  undefined1 local_f3;
  undefined1 *local_e8 [2];
  undefined1 auStack_e0 [16];
  uint *local_d0;
  undefined4 local_cc;
  uint local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  int local_b8;
  undefined1 local_b4;
  undefined1 local_b3;
  char acStack_a8 [132];
  
  local_13c = (void *)0x0;
  local_138 = (void *)0x0;
  local_134 = (void *)0x0;
  local_12c = 0;
  local_128[0] = 0;
  local_148 = (void *)0x0;
  local_144 = 0;
  local_140 = 0;
  local_130 = local_128;
  FUN_00060c94();
  iVar1 = FUN_001723c0();
  uVar2 = FUN_00060c94();
  iVar3 = FUN_00172610(uVar2,&local_148);
  uVar4 = FUN_0004c770(&local_130);
  if (iVar3 == 0) {
    uVar4 = uVar4 & 1;
  }
  else {
    uVar4 = 0;
  }
  if ((uVar4 != 0) && (0xf < local_144 - (int)local_148)) {
    iVar8 = 0;
    do {
      pvVar6 = local_148;
      iVar9 = iVar8 + 1;
      local_114 = 0;
      local_110[0] = local_110[0] & 0xffffff00;
      local_118 = local_110;
      memset(&local_b8,0,0x90);
      local_b8 = *(int *)((int)pvVar6 + iVar8 * 0x10);
      local_b3 = (undefined1)iVar9;
      if (iVar1 == local_b8 && iVar1 != 0) {
        local_b4 = 1;
      }
      local_f8 = 0x50414d2f;
      local_f3 = 0;
      local_f4 = 0x5f;
      local_fc = 5;
      local_100 = &local_f8;
      FUN_0004c670(local_e8,&local_100);
      puVar5 = (undefined4 *)
               std::__cxx11::string::_M_replace((uint)local_e8,0,(char *)0x0,(uint)local_130);
      uVar4 = local_110[0];
      puVar7 = local_118;
      puVar10 = puVar5 + 2;
      local_d0 = (uint *)*puVar5;
      if (local_d0 == puVar10) {
        uStack_c4 = puVar5[3];
        uStack_c0 = puVar5[4];
        uStack_bc = puVar5[5];
        local_c8 = *puVar10;
        local_d0 = &local_c8;
      }
      else {
        local_c8 = puVar5[2];
      }
      local_cc = puVar5[1];
      *(undefined1 *)(puVar5 + 2) = 0;
      *puVar5 = puVar10;
      puVar5[1] = 0;
      if (local_d0 == &local_c8) {
        std::__cxx11::string::_M_assign((string *)&local_118);
      }
      else {
        local_114 = local_cc;
        if (local_118 != local_110) {
          local_118 = local_d0;
          local_110[0] = local_c8;
          if (puVar7 != (uint *)0x0) {
            local_d0 = puVar7;
            local_c8 = uVar4;
            goto LAB_00070a3c;
          }
        }
        local_110[0] = local_c8;
        local_118 = local_d0;
        local_d0 = &local_c8;
      }
LAB_00070a3c:
      local_cc = 0;
      *(undefined1 *)local_d0 = 0;
      if (local_d0 != &local_c8) {
        operator_delete(local_d0);
      }
      if (local_e8[0] != auStack_e0) {
        operator_delete(local_e8[0]);
      }
      if (local_100 != &local_f8) {
        operator_delete(local_100);
      }
      puVar7 = local_118;
      strcpy(acStack_a8,(char *)local_118);
      if (local_138 == local_134) {
        FUN_00070858(&local_13c,&local_b8);
        puVar7 = local_118;
      }
      else {
        pvVar6 = (void *)0x0;
        if (local_138 != (void *)0x0) {
          pvVar6 = memcpy(local_138,&local_b8,0x90);
        }
        local_138 = (void *)((int)pvVar6 + 0x90);
      }
      if (puVar7 != local_110) {
        operator_delete(puVar7);
      }
      iVar8 = iVar9;
    } while (iVar9 < local_144 - (int)local_148 >> 4);
  }
  FUN_00061d60(0x1d,&local_13c,iVar3);
  if (local_13c != (void *)0x0) {
    operator_delete(local_13c);
  }
  if (local_148 != (void *)0x0) {
    operator_delete(local_148);
  }
  if (local_130 != local_128) {
    operator_delete(local_130);
  }
  return;
}

