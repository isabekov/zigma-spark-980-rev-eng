
void ADebugLogSink_vf02(undefined4 param_1,int param_2,undefined4 param_3,char *param_4,int param_5,
                       int *param_6,char *param_7,uint param_8)

{
  undefined1 *local_28 [2];
  undefined1 auStack_20 [20];
  
  glog_250b4c((undefined4)(local_28),(int)(param_2),(char *)(param_4),(int)(param_5),(int *)(param_6),(char *)(param_7),(uint)(param_8));
  adebug_helper_log_eeeec((char *)("%s"),local_28[0]);
  if (local_28[0] != auStack_20) {
    operator_delete(local_28[0]);
  }
  return;
}

