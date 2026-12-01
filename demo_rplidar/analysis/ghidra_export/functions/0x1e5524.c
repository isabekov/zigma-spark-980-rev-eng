/* REVIEW(float-cast): pcode has 0 int->float and 2 float->int reinterpret casts; rewrote 0 and 1 */

int FUN_001e5524(float *param_1,float *param_2,int param_3,int *param_4,undefined1 *param_5,
                undefined4 param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  int iVar6;
  int local_14;
  
  if (DAT_004d4954 == (code *)0x0) {
    iVar1 = FUN_001ea388((undefined4 *)(param_1),(undefined4 *)(param_2),(undefined4 *)((undefined4 *)param_3),(int *)(param_4),(undefined1 *)(param_5),(undefined4)(param_6),(uint)(param_7));
  }
  else {
    iVar1 = (*DAT_004d4954)(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  dVar4 = (double)*param_2;
  dVar3 = (double)param_2[1];
  iVar2 = *param_4;
  iVar6 = iVar1;
  mod_19a98c_gpc_opengm_room_segmentation_log_1e541c
            ((char *)("PP(%f,%f)->(%f,%f), ret=%d, num=%d"),"PP(%f,%f)->(%f,%f), ret=%d, num=%d",
             SUB84((double)*param_1,0),(int)((ulonglong)(double)*param_1 >> 0x20),(double)param_1[1]
             ,dVar4,dVar3,iVar1,iVar2);
  for (local_14 = 0; local_14 < *param_4; local_14 = local_14 + 1) {
    dVar5 = (double)*(float *)(local_14 * 8 + param_3);
    mod_19a98c_gpc_opengm_room_segmentation_log_1e541c
              ((char *)("  [%d](%f,%f)"),local_14,SUB84(dVar5,0),(int)(BITCAST(ulonglong, dVar5) >> 0x20),
               (double)*(float *)(local_14 * 8 + param_3 + 4),dVar4,dVar3,iVar6,iVar2);
  }
  return iVar1;
}

