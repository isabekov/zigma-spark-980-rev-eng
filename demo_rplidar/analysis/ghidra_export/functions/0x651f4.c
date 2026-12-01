/* REVIEW(float-cast): pcode has 0 int->float and 0 float->int reinterpret casts; rewrote 3 and 0 */

/* WARNING: Removing unreachable block (ram,0x0006538c) */
/* WARNING: Removing unreachable block (ram,0x000653bc) */

void FUN_000651f4(float param_1,float param_2,int param_3,int param_4,int param_5)

{
  float fVar1;
  ostream *poVar2;
  int iVar3;
  int *piVar4;
  undefined8 in_d0;
  undefined1 local_3d;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  undefined1 local_38 [12];
  
  fVar1 = BITCAST(float, ((ulonglong)in_d0 >> 0x20));
  ceres_24f8a8((undefined4 *)((undefined4 *)local_38),
               (undefined4)("E:/Xusongzhou/release_4.5/hoslam/cartographer/src/1.0/app/comm_vslam.cpp"),(undefined4)(0x356d));
  poVar2 = (ostream *)((ostream *)ceres_24ffcc((int)((int)local_38)));
  std____ostream_insert_char_std__char_traits_char(poVar2,"CommVSLAM::send_area_rect(",0x1a);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)BITCAST(float, in_d0)));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)fVar1));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_1));
  std____ostream_insert_char_std__char_traits_char(poVar2,",",1);
  poVar2 = (ostream *)(std__ostream___M_insert_double((double)param_2));
  std____ostream_insert_char_std__char_traits_char(poVar2,",clear_area=",0xc);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_4));
  std____ostream_insert_char_std__char_traits_char(poVar2,",node_id=",9);
  poVar2 = (ostream *)((ostream *)std__ostream__operator(poVar2,param_5));
  std____ostream_insert_char_std__char_traits_char(poVar2,")",1);
  ceres_24ff84((undefined4 *)((undefined4 *)local_38));
  iVar3 = pthread_mutex_lock((pthread_mutex_t *)(param_3 + 0xf78));
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    std____throw_system_error(iVar3);
  }
  *(float *)(param_3 + 0xeb0) = fVar1;
  *(float *)(param_3 + 0xeb4) = -BITCAST(float, in_d0);
  *(float *)(param_3 + 0xeb8) = param_1;
  *(float *)(param_3 + 0xebc) = param_2;
  if (param_5 != *(int *)(param_3 + 0x1f68)) {
    *(int *)(param_3 + 0x1f68) = param_5;
    if (param_4 == 0) {
      local_38[0] = 0;
      local_3a = 0;
      local_39 = 1;
      if (*(int *)(param_3 + 0xfe4) == 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_function_call();
      }
      (**(code **)(param_3 + 0xfe8))(param_3 + 0xfdc,param_3 + 0xeb0,local_38,&local_39,&local_3a);
    }
    else {
      local_3b = 0;
      local_3c = 0;
      local_3d = 1;
      if (*(int *)(param_3 + 0xfe4) == 0) {
                    /* WARNING: Subroutine does not return */
        std____throw_bad_function_call();
      }
      (**(code **)(param_3 + 0xfe8))(param_3 + 0xfdc,param_3 + 0xeb0,&local_3b,&local_3c,&local_3d);
    }
    piVar4 = (int *)(FUN_0002a7a8());
    FUN_00050250((int *)(piVar4),(int)(param_5));
  }
  pthread_mutex_unlock((pthread_mutex_t *)(param_3 + 0xf78));
  return;
}

