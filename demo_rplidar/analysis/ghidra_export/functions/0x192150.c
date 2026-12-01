
/* WARNING: Removing unreachable block (ram,0x00192240) */
/* WARNING: Removing unreachable block (ram,0x00192248) */
/* WARNING: Removing unreachable block (ram,0x001923ae) */

undefined4 FUN_00192150(void)

{
  _List_node_base _Var1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  ostream *poVar5;
  int iVar6;
  _List_node_base *p_Var7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  _List_node_base *p_Var11;
  undefined4 uVar12;
  uint uVar13;
  pthread_mutex_t *__mutex;
  _List_node_base *p_Var14;
  uint local_34;
  uint local_30 [3];
  
  if (DAT_004cfd34 == '\0') {
    uVar8 = 0xffffffff;
  }
  else {
    ceres_24f8a8((undefined4 *)(local_30),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),
                 (undefined4)(0x33d));
    poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_30)));
    std____ostream_insert_char_std__char_traits_char(poVar5,"zlog_pause()",0xc);
    ceres_24ff84((undefined4 *)(local_30));
    if (DAT_004cfda8 == 1) {
      ceres_24f8a8((undefined4 *)(local_30),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/log_manager/zlog.cc"),
                   (undefined4)(0x33f));
      poVar5 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_30)));
      std____ostream_insert_char_std__char_traits_char(poVar5," alreay pause",0xd);
      ceres_24ff84((undefined4 *)(local_30));
      uVar8 = 0xffffffff;
    }
    else {
      DAT_004cfda8 = 1;
      FUN_000ef0c8();
      puVar3 = (undefined4 *)((*(undefined4 **)&DAT_004cfda0));
      for (puVar9 = (undefined4 *)((*(undefined4 **)&DAT_004cfd9c)); puVar9 != puVar3; puVar9 = (undefined4 *)(puVar9 + 0x19)) {
        *(undefined1 *)(puVar9 + 0x17) = 0;
      }
      FUN_0004be64((int)(0x32));
      puVar4 = (undefined4 *)((*(undefined4 **)&DAT_004cfda0));
      puVar3 = (undefined4 *)((*(undefined4 **)&DAT_004cfd9c));
      for (puVar9 = (undefined4 *)((*(undefined4 **)&DAT_004cfd9c)); puVar4 != puVar9; puVar9 = (undefined4 *)(puVar9 + 0x19)) {
        __mutex = (pthread_mutex_t *)((pthread_mutex_t *)*puVar3);
        iVar6 = pthread_mutex_lock(__mutex);
        if (iVar6 != 0) goto LAB_001924a0;
        if (-1 < (int)puVar3[0x12]) {
          if (((int)puVar3[0x15] < 1) || (FUN_0018f26c((int)((int)puVar9)), -1 < (int)puVar3[0x12])) {
            FUN_0018e2f0();
            puVar3[0x12] = 0xffffffff;
            iVar6 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
            if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
              std____throw_system_error(iVar6);
            }
            p_Var7 = (_List_node_base *)(operator_new(0x6c));
            iVar6 = puVar3[1];
            uVar8 = *puVar3;
            *(int *)(p_Var7 + 0xc) = iVar6;
            *(undefined4 *)(p_Var7 + 8) = uVar8;
            if (iVar6 != 0) {
              piVar10 = (int *)((int *)(iVar6 + 4));
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar10);
                bVar2 = (bool)hasExclusiveAccess(piVar10);
              } while (!bVar2);
              *piVar10 = *piVar10 + 1;
              DataMemoryBarrier(0x1b);
            }
            p_Var11 = (_List_node_base *)(p_Var7 + 0x18);
            uVar13 = puVar3[3];
            *(_List_node_base **)(p_Var7 + 0x10) = (_List_node_base *)(p_Var11);
            p_Var14 = (_List_node_base *)((_List_node_base *)puVar3[2]);
            if (p_Var14 != (_List_node_base *)-uVar13 && p_Var14 == (_List_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
              std____throw_logic_error("basic_string::_M_construct null not valid");
            }
            local_34 = uVar13;
            if (uVar13 < 0x10) {
              if (uVar13 == 1) {
                p_Var7[0x18] = *p_Var14;
              }
              else if (uVar13 != 0) goto LAB_001923c6;
            }
            else {
              p_Var11 = (_List_node_base *)((_List_node_base *)
                        std____cxx11__string___M_create((uint *)(p_Var7 + 0x10),(uint)&local_34));
              *(_List_node_base **)(p_Var7 + 0x10) = (_List_node_base *)(p_Var11);
              *(uint *)(p_Var7 + 0x18) = local_34;
LAB_001923c6:
              memcpy(p_Var11,p_Var14,uVar13);
              p_Var11 = (_List_node_base *)(*(_List_node_base **)(p_Var7 + 0x10));
            }
            *(uint *)(p_Var7 + 0x14) = local_34;
            p_Var11[local_34] = (_List_node_base)0x0;
            p_Var11 = (_List_node_base *)(p_Var7 + 0x40);
            *(undefined4 *)(p_Var7 + 0x28) = puVar3[8];
            *(undefined4 *)(p_Var7 + 0x2c) = puVar3[9];
            *(undefined4 *)(p_Var7 + 0x30) = puVar3[10];
            uVar8 = puVar3[0xb];
            *(_List_node_base **)(p_Var7 + 0x38) = (_List_node_base *)(p_Var11);
            p_Var14 = (_List_node_base *)((_List_node_base *)puVar3[0xc]);
            *(undefined4 *)(p_Var7 + 0x34) = uVar8;
            uVar13 = puVar3[0xd];
            if (p_Var14 != (_List_node_base *)-uVar13 && p_Var14 == (_List_node_base *)0x0) {
                    /* WARNING: Subroutine does not return */
              std____throw_logic_error("basic_string::_M_construct null not valid");
            }
            local_30[0] = uVar13;
            if (uVar13 < 0x10) {
              if (uVar13 == 1) {
                p_Var7[0x40] = *p_Var14;
              }
              else if (uVar13 != 0) goto LAB_001923e2;
            }
            else {
              p_Var11 = (_List_node_base *)((_List_node_base *)
                        std____cxx11__string___M_create((uint *)(p_Var7 + 0x38),(uint)local_30));
              *(_List_node_base **)(p_Var7 + 0x38) = (_List_node_base *)(p_Var11);
              *(uint *)(p_Var7 + 0x40) = local_30[0];
LAB_001923e2:
              memcpy(p_Var11,p_Var14,uVar13);
              p_Var11 = (_List_node_base *)(*(_List_node_base **)(p_Var7 + 0x38));
            }
            *(uint *)(p_Var7 + 0x3c) = local_30[0];
            p_Var11[local_30[0]] = (_List_node_base)0x0;
            uVar8 = puVar3[0x14];
            _Var1 = *(_List_node_base *)(puVar3 + 0x17);
            *(undefined4 *)(p_Var7 + 0x50) = puVar3[0x12];
            uVar12 = puVar3[0x13];
            *(undefined4 *)(p_Var7 + 0x58) = uVar8;
            uVar8 = puVar3[0x16];
            *(undefined4 *)(p_Var7 + 0x54) = uVar12;
            uVar12 = puVar3[0x15];
            *(undefined4 *)(p_Var7 + 0x60) = uVar8;
            p_Var7[100] = _Var1;
            *(undefined4 *)(p_Var7 + 0x5c) = uVar12;
            uVar8 = puVar3[0x18];
            p_Var7[0x65] = *(_List_node_base *)((int)puVar3 + 0x5d);
            *(undefined4 *)(p_Var7 + 0x68) = uVar8;
            std____detail___List_node_base___M_hook(p_Var7);
            (*(int *)&DAT_004cfd98) = (*(int *)&DAT_004cfd98) + 1;
            pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
          }
          puVar3[0x12] = 0xfffffffe;
        }
        pthread_mutex_unlock(__mutex);
        puVar3 = (undefined4 *)(puVar3 + 0x19);
      }
      iVar6 = pthread_mutex_lock((pthread_mutex_t *)&DAT_004cfd78);
      if (iVar6 != 0) {
LAB_001924a0:
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar6);
      }
      FUN_0018f7ec((char *)("zlog_pause"));
      pthread_mutex_unlock((pthread_mutex_t *)&DAT_004cfd78);
      uVar8 = 0;
    }
  }
  return uVar8;
}

