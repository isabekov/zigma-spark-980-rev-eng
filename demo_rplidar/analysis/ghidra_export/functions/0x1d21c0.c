
undefined4 FUN_001d21c0(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  undefined2 auStack_24 [2];
  short asStack_20 [2];
  int local_1c;
  uint local_18;
  char local_13;
  char local_12;
  char local_11;
  
  local_11 = '\0';
  cVar1 = FUN_001d4684();
  if ((cVar1 == '\0') && (cVar1 = FUN_001d6274(), cVar1 == '\0')) {
    iVar2 = FUN_001d0aa4();
    if ((iVar2 == 0) && (iVar2 = FUN_001d0a80(), iVar2 == 0)) {
      iVar2 = FUN_001d0b0c();
      if (iVar2 == 0) {
        iVar2 = FUN_001d0e64();
        if (iVar2 == 0) {
          local_1c = -1;
          local_12 = FUN_001d0d44((undefined4)(&local_1c));
          if (local_12 == '\x01') {
            local_13 = DAT_00574840 + 1 == DAT_0057483c + -1;
            puVar3 = (undefined1 *)(FUN_001d0ae8());
            FUN_001e6700((undefined4)(&DAT_00574834),(int)((int)puVar3),(short)(DAT_00470e5c),(short)(0x32),(short *)(asStack_20),(undefined2 *)(auStack_24),(char)(local_13),
                         (int)(local_1c),(int *)(&DAT_00574844),(float *)((float *)&DAT_00574848));
            FUN_001d47bc((undefined2 *)(asStack_20),(undefined2 *)(auStack_24));
          }
          else {
            mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc
                      ((char *)("bstmp quit(find_path_target): REPLAN \r\n"));
            (*(int *)&DAT_0057484c) = 0x2c6;
            local_11 = '\x01';
          }
        }
        else {
          local_11 = '\x01';
        }
      }
      else {
        local_11 = '\x01';
      }
    }
    else {
      mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("bump servo hazard cliff\r\n"));
      iVar2 = FUN_001d1090((uint *)(&local_18));
      if (iVar2 != 0) {
        mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("bump servo wf:%d \r\n"),local_18);
        uVar4 = FUN_001d1508((int)(local_18),(undefined4 *)(param_1));
        return uVar4;
      }
      FUN_001d1354();
      mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("bump servo found obstacle \r\n"));
      (*(int *)&DAT_0057484c) = 0x2c1;
      local_11 = '\x01';
    }
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc((char *)("bump servo execption\r\n"));
    (*(int *)&DAT_0057484c) = 0x2c0;
    local_11 = '\x01';
  }
  if (local_11 == '\0') {
    uVar4 = 0;
  }
  else {
    mod_19a98c_gpc_opengm_room_segmentation_log_1d09bc
              ((char *)("bstmp update: done, mq ret val = %d \r\n"),(*(int *)&DAT_0057484c));
    *param_1 = 0x1d0ea9;
    uVar4 = (*(code *)*param_1)(param_1);
  }
  return uVar4;
}

