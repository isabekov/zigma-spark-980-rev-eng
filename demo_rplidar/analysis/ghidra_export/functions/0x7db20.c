/* REVIEW(float-cast): pcode has 4 int->float and 0 float->int reinterpret casts; rewrote 5 and 0 */

/* WARNING: Removing unreachable block (ram,0x0007dd7e) */
/* WARNING: Removing unreachable block (ram,0x0007dff8) */
/* WARNING: Removing unreachable block (ram,0x0007e0ea) */
/* WARNING: Removing unreachable block (ram,0x0007e0f8) */
/* WARNING: Removing unreachable block (ram,0x0007e0d4) */

void FUN_0007db20(int *param_1,float *param_2)

{
  undefined8 uVar1;
  int iVar2;
  ostream *poVar3;
  undefined4 uVar4;
  _List_node_base *p_Var5;
  int *piVar6;
  _List_node_base *p_Var7;
  int *piVar8;
  pthread_mutex_t *__mutex;
  bool bVar9;
  float fVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  uint local_11c0;
  int iStack_11bc;
  uint local_11b8;
  int iStack_11b4;
  byte bStack_1195;
  float fStack_1194;
  undefined4 auStack_1190 [2];
  undefined4 auStack_1188 [2];
  undefined4 auStack_1180 [2];
  float local_1178;
  float local_1174;
  float local_1170;
  float local_116c;
  float local_1168;
  float local_1164;
  float local_1160;
  float local_115c;
  float local_1158;
  float local_1154;
  float local_1150;
  float local_114c;
  float local_1148;
  int local_1144;
  int local_1140;
  float local_1118;
  int local_1114;
  _List_node_base *local_b78;
  _List_node_base *local_b74;
  undefined4 local_b70;
  float local_5d8;
  int local_5d4;
  float local_5d0;
  
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x463));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  bStack_1195 = 0;
  fStack_1194 = 6.2831855;
  uVar4 = 0;
  if ((char)param_1[0x45f] != '\0') {
    bStack_1195 = 0;
    fStack_1194 = 6.2831855;
    lVar14 = FUN_0004be44();
    __mutex = (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x455));
    FUN_000294b0((pthread_mutex_t *)(__mutex));
    iVar2 = param_1[0x454];
    uVar1 = *(undefined8 *)(param_1 + 0x452);
    pthread_mutex_unlock(__mutex);
    fVar10 = BITCAST(float, uVar1);
    iVar11 = (int)((ulonglong)uVar1 >> 0x20);
    local_1148 = fVar10;
    local_1144 = iVar11;
    local_1140 = iVar2;
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x46e)));
    local_1118 = BITCAST(float, param_1[0x469]);
    local_1114 = param_1[0x46a];
    lVar15 = *(longlong *)(param_1 + 0x46c);
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x46e));
    if ((char)param_1[0x474] != '\0') {
      FUN_0004bb00((char *)("HOSLAM_VFH_THRESHOLD1"));
      FUN_0004bb00((char *)("HOSLAM_VFH_THRESHOLD2"));
      FUN_0009c92c((int)((int)(param_1 + 0x475)),(undefined4 *)(&local_1148));
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x721));
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar2);
      }
      piVar6 = (int *)((int *)param_1[0x727]);
      if (piVar6 == param_1 + 0x727) {
        piVar6[1] = (int)piVar6;
        param_1[0x729] = 0;
      }
      else {
        do {
          piVar8 = (int *)((int *)*piVar6);
          operator_delete(piVar6);
          piVar6 = (int *)(piVar8);
        } while (piVar8 != param_1 + 0x727);
        param_1[0x727] = (int)piVar8;
        piVar8[1] = (int)piVar8;
        param_1[0x729] = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x721));
      *(undefined1 *)(param_1 + 0x474) = 0;
    }
    local_b70 = 0;
    local_b78 = (_List_node_base *)((_List_node_base *)&local_b78);
    local_b74 = (_List_node_base *)((_List_node_base *)&local_b78);
    FUN_000294b0((pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x721)));
    if ((_List_node_base *)(param_1 + 0x727) != (_List_node_base *)&local_b78) {
      FUN_00071d4c((_List_node_base *)((_List_node_base *)&local_b78),(int *)((int *)param_1[0x727]),(int *)(param_1 + 0x727));
    }
    pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x721));
    if (*(char *)((int)param_1 + 0x117d) == '\0') {
      lVar17 = FUN_0004be44();
      iVar2 = (int)((ulonglong)(lVar17 - lVar15) >> 0x20);
      bVar9 = iVar2 == 0;
      if (iVar2 == 0) {
        bVar9 = (uint)(lVar17 - lVar15) < 500000;
      }
      if (bVar9) {
        FUN_0009ca78((int)((int)(param_1 + 0x475)),(float *)(&local_1118),(float *)(&local_1148),(undefined1)(0));
      }
    }
    else {
      local_5d8 = BITCAST(float, param_1[0x460]);
      local_5d4 = param_1[0x461];
      FUN_0009ca78((int)((int)(param_1 + 0x475)),(float *)(&local_5d8),(float *)(&local_1148),(undefined1)(1));
    }
    FUN_0009d858((float *)((float *)(param_1 + 0x475)),(float *)(&local_1148),(float *)(param_2),(int *)((int *)&local_b78),(int *)(param_1 + 0x388),
                 (pthread_mutex_t *)((pthread_mutex_t *)(param_1 + 0x3c6)));
    FUN_0009d520((int)((int)(param_1 + 0x475)),(float *)(&fStack_1194),(undefined1 *)(&bStack_1195));
    uVar4 = 0;
    if ((char)param_1[0x462] != '\0') {
      iVar2 = pthread_mutex_lock(__mutex);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar2);
      }
      fVar12 = BITCAST(float, param_1[0x452]);
      fVar13 = BITCAST(float, param_1[0x453]);
      pthread_mutex_unlock(__mutex);
      iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3cc));
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_system_error(iVar2);
      }
      uVar4 = FUN_000a9bb0(fVar13,-fVar12,(int)((int)(param_1 + 0x3a0)));
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3cc));
      ceres_24f8a8((undefined4 *)(auStack_1190),
                   (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2b2f)
                  );
      poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1190)));
      std____ostream_insert_char_std__char_traits_char(poVar3,"out_of_loop=",0xc);
      std__ostream___M_insert_bool(SUB41(poVar3,0));
      ceres_24ff84((undefined4 *)(auStack_1190));
    }
    local_5d0 = fStack_1194;
    local_5d8 = fVar10;
    local_5d4 = iVar11;
    FUN_000f30d4();
    lVar15 = FUN_0004be44();
    ceres_24f8a8((undefined4 *)(auStack_1188),
                 (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2b36));
    poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1188)));
    std____ostream_insert_char_std__char_traits_char(poVar3,"calc_evade_info, time=",0x16);
    local_11b8 = (uint)lVar14;
    iStack_11b4 = (int)((ulonglong)lVar14 >> 0x20);
    local_11c0 = (uint)lVar15;
    iStack_11bc = (int)((ulonglong)lVar15 >> 0x20);
    uVar16 = __aeabi_uldivmod(CONCAT44((iStack_11bc - iStack_11b4) - (uint)(local_11c0 < local_11b8)
                                       ,local_11c0 - local_11b8),1000);
    std__ostream___M_insert_unsigned_long_long(CONCAT44((int)(uVar16 >> 0x20),poVar3));
    ceres_24ff84((undefined4 *)(auStack_1188));
    if (local_b78 != (_List_node_base *)&local_b78) {
      p_Var5 = (_List_node_base *)(local_b78);
      do {
        p_Var7 = (_List_node_base *)(*(_List_node_base **)p_Var5);
        operator_delete(p_Var5);
        p_Var5 = (_List_node_base *)(p_Var7);
      } while (p_Var7 != (_List_node_base *)&local_b78);
    }
  }
  iVar2 = pthread_mutex_lock((pthread_mutex_t *)(param_1 + 0x3ba));
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar2);
  }
  memcpy(&local_5d8,param_1 + 1,0x5a0);
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x3ba));
  FUN_0002baa4((undefined4)(0x65));
  FUN_00064570((int *)(param_1),(float *)(&local_5d8));
  FUN_0002baa4((undefined4)(0x66));
  FUN_0007d828((float *)(&local_5d8),(undefined4 *)(&local_1178),(undefined4 *)(&local_1148),(int)((int)&local_1118),(undefined4 *)(&local_b78));
  FUN_0002baa4((undefined4)(0x67));
  FUN_0007d5e0((undefined4)(param_1),(float *)(&local_5d8));
  ceres_24f8a8((undefined4 *)(auStack_1180),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x2b47));
  poVar3 = (ostream *)((ostream *)ceres_24ffcc((int)((int)auStack_1180)));
  std____ostream_insert_char_std__char_traits_char(poVar3,"dist=(",6);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_1178));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_1174));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_1170));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_116c));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_1168));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_1164));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_1160));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_115c));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_1158));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_1154));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_1150));
  std____ostream_insert_char_std__char_traits_char(poVar3,",",1);
  poVar3 = (ostream *)(std__ostream___M_insert_double((double)local_114c));
  std____ostream_insert_char_std__char_traits_char(poVar3,")",1);
  ceres_24ff84((undefined4 *)(auStack_1180));
  FUN_00064624((undefined4)(fStack_1194),(undefined4)(param_1),(undefined4 *)(&local_1178),(undefined4)(uVar4),(undefined4)((uint)bStack_1195));
  pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 0x463));
  return;
}

