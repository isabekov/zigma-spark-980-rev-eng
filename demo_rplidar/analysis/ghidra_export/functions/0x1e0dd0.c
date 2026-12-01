
int FUN_001e0dd0(undefined4 *param_1)

{
  float fVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined1 *puVar7;
  float fVar8;
  float fVar9;
  float local_1c;
  
  FUN_001e00cc((int)((int)param_1),(char)('\0'));
  cVar2 = FUN_001dfe94();
  if ((cVar2 == '\0') || (iVar4 = FUN_001cf850(), iVar4 == 0)) {
    FUN_001dffc8((uint)(10000));
    cVar2 = FUN_001d6274();
    if (cVar2 == '\0') {
      iVar4 = FUN_001dbe88();
      if (iVar4 == 0) {
        iVar4 = FUN_001e0d00((undefined4 *)(param_1));
        fVar1 = DAT_004d40d0;
        if (iVar4 == 1) {
          FUN_001e2818((sbyte)(5));
          iVar4 = 0;
        }
        else if (iVar4 == 2) {
          FUN_001e2818((sbyte)(5));
          mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("clear Action \r\n"));
          uVar5 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1f7));
          iVar4 = (int)(short)uVar5;
        }
        else {
          fVar8 = BITCAST(float, FUN_001f5640());
          local_1c = FUN_00029504(fVar8,fVar1);
          bVar3 = FUN_001e2318();
          if (bVar3) {
            if (local_1c < 0.0) {
              local_1c = -local_1c;
            }
          }
          else if (0.0 <= local_1c) {
            local_1c = -local_1c;
          }
          FUN_001e2a8c(local_1c);
          bVar3 = FUN_001e2318();
          if (bVar3) {
            if (local_1c < 0.2617994) {
              mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("+snaketurn done"));
              pfVar6 = (float *)((float *)FUN_001dfe44());
              fVar8 = *pfVar6;
              puVar7 = (undefined1 *)(FUN_001dfe44());
              fVar9 = *(float *)(puVar7 + 4);
              puVar7 = (undefined1 *)(FUN_001dfe44());
              mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
                        ((char *)("cur_pose:(%d,%d),%d\n"),(int)(fVar8 * 1000.0),(int)(fVar9 * 1000.0),
                         (int)(*(float *)(puVar7 + 8) * 1000.0));
              puVar7 = (undefined1 *)(FUN_001dfe44());
              mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
                        ((char *)("rtt:%d,theta2:%d \n"),(int)(fVar1 * 1000.0),
                         (int)(*(float *)(puVar7 + 8) * 1000.0));
              bVar3 = FUN_001e285c((sbyte)(5));
              if (bVar3) {
                FUN_001e2818((sbyte)(5));
              }
              FUN_001e27d8((sbyte)(2));
              FUN_001d4718((undefined2)((*(undefined2 *)&DAT_00470ee8)),(undefined2)((*(undefined2 *)&DAT_00470ee8)),(undefined2)(41000));
              *param_1 = FUN_001e026c + 1;
              return 0;
            }
          }
          else if (-0.2617994 < local_1c) {
            mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("-snaketurn done"));
            pfVar6 = (float *)((float *)FUN_001dfe44());
            fVar8 = *pfVar6;
            puVar7 = (undefined1 *)(FUN_001dfe44());
            fVar9 = *(float *)(puVar7 + 4);
            puVar7 = (undefined1 *)(FUN_001dfe44());
            mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
                      ((char *)("cur_pose:(%d,%d),%d\n"),(int)(fVar8 * 1000.0),(int)(fVar9 * 1000.0),
                       (int)(*(float *)(puVar7 + 8) * 1000.0));
            puVar7 = (undefined1 *)(FUN_001dfe44());
            mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44
                      ((char *)("rtt:%d,theta2:%d \n"),(int)(fVar1 * 1000.0),
                       (int)(*(float *)(puVar7 + 8) * 1000.0));
            bVar3 = FUN_001e285c((sbyte)(5));
            if (bVar3) {
              FUN_001e2818((sbyte)(5));
            }
            FUN_001e27d8((sbyte)(2));
            FUN_001d4718((undefined2)((*(undefined2 *)&DAT_00470ee8)),(undefined2)((*(undefined2 *)&DAT_00470ee8)),(undefined2)(41000));
            *param_1 = FUN_001e026c + 1;
            return 0;
          }
          bVar3 = FUN_001e285c((sbyte)(5));
          if (bVar3) {
            FUN_001fb138(local_1c,(undefined4)(param_1),(short)(1));
          }
          else {
            FUN_001fb208((undefined4)(param_1),(short)(1));
          }
          iVar4 = 0;
        }
      }
      else {
        mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("vw:snake turn->wf\n"));
        FUN_001dbd28((undefined4)(0xb));
        uVar5 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1ff));
        iVar4 = (int)(short)uVar5;
      }
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("wt:kicked\n"));
      uVar5 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x200));
      iVar4 = (int)(short)uVar5;
    }
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1dfd44((char *)("Action hazard 4"));
    uVar5 = FUN_001e082c((undefined4 *)(param_1),(undefined4)(0x1fb));
    iVar4 = (int)(short)uVar5;
  }
  return iVar4;
}

