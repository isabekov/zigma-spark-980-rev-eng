
bool FUN_000841c0(int param_1,undefined4 param_2,float *param_3)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  string *psVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint in_fpscr;
  undefined4 *local_f0;
  undefined4 *local_ec;
  undefined4 *local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  void *local_d8;
  undefined4 *local_d4;
  undefined4 *local_d0;
  undefined1 *local_cc [2];
  undefined1 auStack_c4 [16];
  undefined1 *local_b4 [2];
  undefined1 auStack_ac [16];
  undefined1 *local_9c [2];
  undefined1 auStack_94 [16];
  undefined1 *local_84 [2];
  undefined1 auStack_7c [16];
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  
  if (param_1 != 0) {
    return false;
  }
  local_6c = param_1;
  local_68 = param_1;
  local_64 = param_1;
  local_60 = param_1;
  local_5c = param_1;
  local_58 = param_1;
  local_54 = param_1;
  local_50 = param_1;
  local_4c = param_1;
  piVar1 = (int *)((int *)FUN_0002a36c());
  (**(code **)(*piVar1 + 0x2c))(piVar1,&local_6c);
  puVar2 = (undefined1 *)(FUN_00030b88());
  FUN_000b6208((int *)((int *)&local_f0),(int)((int)puVar2));
  local_e4 = (undefined4 *)((undefined4 *)0x0);
  local_e0 = 0;
  local_dc = 0;
  puVar2 = (undefined1 *)(FUN_0002a36c());
  FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(puVar2 + 0x1154)));
  puVar3 = (undefined1 *)(FUN_0002a36c());
  FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(puVar3 + 0x1148)));
  puVar3 = (undefined1 *)(FUN_0002a36c());
  FUN_0007548c((int *)((int *)&local_e4),(undefined4 *)((undefined4 *)(puVar3 + 0x114c)));
  pthread_mutex_unlock((pthread_mutex_t *)(puVar2 + 0x1154));
  uVar4 = FUN_0004badc((char *)("HOSLAM_SAVE_REMOTE_CORNER_INFO"),(uint)(1));
  if (uVar4 != 0) {
    local_d8 = (void *)((void *)0x0);
    local_d4 = (undefined4 *)((undefined4 *)0x0);
    local_d0 = (undefined4 *)((undefined4 *)0x0);
    FUN_000347ac((int *)((int *)&local_d8),(undefined4 *)(local_e4));
    FUN_0007548c((int *)((int *)&local_d8),(undefined4 *)(local_e4 + 1));
    local_84[0] = (undefined1 *)((undefined1 *)
                  VCVT_U32_TO_F32
                            ((int)local_d4 - (int)local_d8 >> 2,(byte)(in_fpscr >> 0x16) & 3));
    FUN_0007546c((int *)((int *)&local_d8),(undefined4 *)((undefined4 *)local_84));
    if ((local_ec != local_f0) && (((int)local_d4 - (int)local_d8 >> 2) + 3U < 9)) {
      puVar8 = (undefined4 *)(local_f0 + 1);
      puVar7 = (undefined4 *)(local_f0);
      do {
        if (local_d4 == local_d0) {
          FUN_000347ac((int *)((int *)&local_d8),(undefined4 *)(puVar7));
          if (local_d4 != local_d0) goto LAB_000842d4;
LAB_0008430a:
          FUN_000347ac((int *)((int *)&local_d8),(undefined4 *)(puVar8));
        }
        else {
          HintPreloadData(puVar7 + 8);
          if (local_d4 != (undefined4 *)0x0) {
            *local_d4 = puVar8[-1];
          }
          local_d4 = (undefined4 *)(local_d4 + 1);
          if (local_d4 == local_d0) goto LAB_0008430a;
LAB_000842d4:
          if (local_d4 != (undefined4 *)0x0) {
            *local_d4 = puVar7[1];
          }
          local_d4 = (undefined4 *)(local_d4 + 1);
        }
        puVar7 = (undefined4 *)(puVar7 + 2);
      } while ((local_ec != puVar7) &&
              (puVar8 = (undefined4 *)(puVar8 + 2), ((int)local_d4 - (int)local_d8 >> 2) + 3U < 9));
    }
    FUN_0004d808((uint *)((uint *)local_cc));
    FUN_0004bec4((uint *)((uint *)local_b4));
    FUN_0002c208((int *)((int *)local_9c),(char *)((char *)local_cc),(uint *)((uint *)local_b4));
    psVar5 = (string *)((string *)std____cxx11__string__append((char *)local_9c));
    std____cxx11__string__string((string *)local_84,psVar5);
    puVar2 = (undefined1 *)(FUN_0002a36c());
    FUN_0014dc64((undefined4 *)((undefined4 *)local_84),(int *)((int *)(puVar2 + 0xe20)),(int *)((int *)&local_d8));
    if (local_84[0] != auStack_7c) {
      operator_delete(local_84[0]);
    }
    if (local_9c[0] != auStack_94) {
      operator_delete(local_9c[0]);
    }
    if (local_b4[0] != auStack_ac) {
      operator_delete(local_b4[0]);
    }
    if (local_cc[0] != auStack_c4) {
      operator_delete(local_cc[0]);
    }
    if (local_d8 != (void *)0x0) {
      operator_delete(local_d8);
    }
  }
  puVar2 = (undefined1 *)(FUN_0002a36c());
  iVar6 = FUN_00083808((undefined4)(puVar2),(int *)(&local_6c),(int *)((int *)&local_e4),(int *)((int *)&local_f0),(float *)(param_3));
  if (local_e4 != (undefined4 *)0x0) {
    operator_delete(local_e4);
  }
  if (local_f0 != (undefined4 *)0x0) {
    operator_delete(local_f0);
  }
  FUN_0002aa44((undefined4 *)(&local_6c));
  return iVar6 == 0;
}

