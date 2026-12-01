
void FUN_00070900(void)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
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
  
  local_13c = (void *)((void *)0x0);
  local_138 = (void *)((void *)0x0);
  local_134 = (void *)((void *)0x0);
  local_12c = 0;
  local_128[0] = 0;
  local_148 = (void *)((void *)0x0);
  local_144 = 0;
  local_140 = 0;
  local_130 = (undefined1 *)(local_128);
  puVar1 = (undefined1 *)(FUN_00060c94());
  iVar2 = FUN_001723c0((int)((int)puVar1));
  puVar1 = (undefined1 *)(FUN_00060c94());
  uVar3 = FUN_00172610((int)((int)puVar1),(int *)((int *)&local_148));
  uVar4 = FUN_0004c770((string *)((string *)&local_130));
  if (uVar3 == 0) {
    uVar4 = uVar4 & 1;
  }
  else {
    uVar4 = 0;
  }
  if ((uVar4 != 0) && (0xf < local_144 - (int)local_148)) {
    iVar8 = 0;
    do {
      pvVar6 = (void *)(local_148);
      iVar9 = iVar8 + 1;
      local_114 = 0;
      local_110[0] = local_110[0] & 0xffffff00;
      local_118 = (uint *)(local_110);
      memset(&local_b8,0,0x90);
      local_b8 = *(int *)((int)pvVar6 + iVar8 * 0x10);
      local_b3 = (undefined1)iVar9;
      if (iVar2 == local_b8 && iVar2 != 0) {
        local_b4 = 1;
      }
      local_f8 = 0x50414d2f;
      local_f3 = 0;
      local_f4 = 0x5f;
      local_fc = 5;
      local_100 = (undefined4 *)(&local_f8);
      FUN_0004c670((string *)((string *)local_e8),(uint *)((uint *)&local_100),(undefined1)((char)local_b8));
      puVar5 = (undefined4 *)((undefined4 *)
               std____cxx11__string___M_replace((uint)local_e8,0,(char *)0x0,(uint)local_130));
      uVar4 = local_110[0];
      puVar7 = (uint *)(local_118);
      puVar10 = (uint *)(puVar5 + 2);
      local_d0 = (uint *)((uint *)*puVar5);
      if (local_d0 == puVar10) {
        uStack_c4 = puVar5[3];
        uStack_c0 = puVar5[4];
        uStack_bc = puVar5[5];
        local_c8 = *puVar10;
        local_d0 = (uint *)(&local_c8);
      }
      else {
        local_c8 = puVar5[2];
      }
      local_cc = puVar5[1];
      *(undefined1 *)(puVar5 + 2) = 0;
      *puVar5 = puVar10;
      puVar5[1] = 0;
      if (local_d0 == &local_c8) {
        std____cxx11__string___M_assign((string *)&local_118);
      }
      else {
        local_114 = local_cc;
        if (local_118 != local_110) {
          local_118 = (uint *)(local_d0);
          local_110[0] = local_c8;
          if (puVar7 != (uint *)0x0) {
            local_d0 = (uint *)(puVar7);
            local_c8 = uVar4;
            goto LAB_00070a3c;
          }
        }
        local_110[0] = local_c8;
        local_118 = (uint *)(local_d0);
        local_d0 = (uint *)(&local_c8);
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
      puVar7 = (uint *)(local_118);
      strcpy(acStack_a8,(char *)local_118);
      if (local_138 == local_134) {
        FUN_00070858((int *)((int *)&local_13c),(void *)(&local_b8));
        puVar7 = (uint *)(local_118);
      }
      else {
        pvVar6 = (void *)((void *)0x0);
        if (local_138 != (void *)0x0) {
          pvVar6 = (void *)(memcpy(local_138,&local_b8,0x90));
        }
        local_138 = (void *)((void *)((int)pvVar6 + 0x90));
      }
      if (puVar7 != local_110) {
        operator_delete(puVar7);
      }
      iVar8 = iVar9;
    } while (iVar9 < local_144 - (int)local_148 >> 4);
  }
  FUN_00061d60((uint)(0x1d),(int *)((int *)&local_13c),(uint)(uVar3));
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

