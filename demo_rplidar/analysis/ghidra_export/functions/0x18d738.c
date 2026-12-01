
void SimpleLog_vf02(int param_1,int param_2,undefined4 param_3,char *param_4,int param_5,
                   int *param_6,char *param_7,uint param_8)

{
  bool bVar1;
  int iVar2;
  ostream *this_;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint *puVar7;
  int aiStack_68 [4];
  int *local_58;
  int local_54;
  int local_50;
  int *local_4c;
  uint *local_40;
  int local_3c;
  uint local_38;
  int *local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  bVar1 = FUN_0004be1c();
  if ((bVar1) || (*(char *)(param_1 + 100) != '\0')) {
    iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 4));
    if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
      std____throw_system_error(iVar2);
    }
    if (499 < (uint)((*(int *)(param_1 + 0x44) - *(int *)(param_1 + 0x3c) >> 3) * -0x55555555 +
                    (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x50) >> 3) * -0x55555555 +
                    ((*(int *)(param_1 + 0x58) - *(int *)(param_1 + 0x48) >> 2) + -1) * 0x15)) {
      ceres_24f8a8((undefined4 *)(&local_40),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/simple_log.cc")
                   ,(undefined4)(0x40));
      this_ = (ostream *)((ostream *)ceres_24ffcc((int)((int)&local_40)));
      std____ostream_insert_char_std__char_traits_char(this_,"simplelog: drop ",0x10);
      std__ostream__operator(this_,200);
      ceres_24ff84((undefined4 *)(&local_40));
      local_58 = (int *)(*(int **)(param_1 + 0x3c));
      local_4c = (int *)(*(int **)(param_1 + 0x48));
      uVar3 = ((int)local_58 - *(int *)(param_1 + 0x40) >> 3) * -0x55555555 + 200;
      if (uVar3 < 0x15) {
        local_40 = (uint *)((uint *)(local_58 + 0x4b0));
        local_34 = (int *)(local_4c);
      }
      else {
        if ((int)uVar3 < 1) {
          uVar5 = ~(~uVar3 / 0x15);
        }
        else {
          uVar5 = (int)uVar3 / 0x15;
        }
        local_34 = (int *)(local_4c + uVar5);
        local_40 = (uint *)((uint *)(local_4c[uVar5] + (uVar3 + uVar5 * -0x15) * 0x18));
      }
      local_54 = *local_4c;
      local_50 = local_54 + 0x1f8;
      local_3c = *local_34;
      local_38 = local_3c + 0x1f8;
      FUN_0018cb00((int *)(aiStack_68),(int)(param_1 + 0x34),(int *)((int *)&local_58),(int *)((int *)&local_40));
    }
    glog_250b4c((undefined4)(&local_58),(int)(param_2),(char *)(param_4),(int)(param_5),(int *)(param_6),(char *)(param_7),(uint)(param_8));
    if (local_54 == 0x7fffffff) {
                    /* WARNING: Subroutine does not return */
      std____throw_length_error("basic_string::append");
    }
    puVar4 = (undefined4 *)((undefined4 *)std____cxx11__string___M_append((char *)&local_58,0x3cc410));
    puVar7 = (uint *)(puVar4 + 2);
    local_40 = (uint *)((uint *)*puVar4);
    if (local_40 == puVar7) {
      uStack_30 = puVar4[4];
      uStack_2c = puVar4[5];
      local_38 = *puVar7;
      local_34 = (int *)((int *)puVar4[3]);
      local_40 = (uint *)(&local_38);
    }
    else {
      local_38 = puVar4[2];
    }
    local_3c = puVar4[1];
    *(undefined1 *)(puVar4 + 2) = 0;
    iVar2 = *(int *)(param_1 + 0x54);
    puVar6 = (undefined4 *)(*(undefined4 **)(param_1 + 0x4c));
    *puVar4 = puVar7;
    puVar4[1] = 0;
    if (puVar6 == (undefined4 *)(iVar2 + -0x18)) {
      FUN_0018d60c((int *)((int *)(param_1 + 0x34)),(undefined4 *)(&local_40));
    }
    else {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = puVar6 + 2;
        if (local_40 == &local_38) {
          puVar6[2] = local_38;
          puVar6[3] = local_34;
          puVar6[4] = uStack_30;
          puVar6[5] = uStack_2c;
          puVar4 = (undefined4 *)(*(undefined4 **)(param_1 + 0x4c));
        }
        else {
          *puVar6 = local_40;
          puVar6[2] = local_38;
          puVar4 = (undefined4 *)(puVar6);
        }
        puVar6[1] = local_3c;
        local_3c = 0;
        local_38 = local_38 & 0xffffff00;
        puVar6 = (undefined4 *)(puVar4);
        local_40 = (uint *)(&local_38);
      }
      *(undefined4 **)(param_1 + 0x4c) = (undefined4 *)(puVar6 + 6);
    }
    if (local_40 != &local_38) {
      operator_delete(local_40);
    }
    if (local_58 != &local_50) {
      operator_delete(local_58);
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 4));
  }
  return;
}

