
ostream * FUN_001a5cb8(ostream *param_1,undefined4 *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  char local_3c [3];
  char local_39;
  byte *local_38;
  int local_34;
  byte local_30 [20];
  
  local_38 = (byte *)(local_30);
  FUN_001a4494((uint *)((uint *)&local_38),(undefined1 *)((undefined1 *)*param_2),(int)((int)((undefined1 *)*param_2 + param_2[1])));
  local_3c[1] = 0x22;
  std____ostream_insert_char_std__char_traits_char(param_1,local_3c + 1,1);
  pbVar3 = (byte *)(local_38 + local_34);
  if (local_38 != pbVar3) {
    pbVar2 = (byte *)(local_38);
    do {
      bVar1 = *pbVar2;
      if ((bVar1 & 0xfb) == 0x22) {
        local_39 = '&';
        std____ostream_insert_char_std__char_traits_char(param_1,&local_39,1);
        bVar1 = *pbVar2;
      }
      local_3c[2] = bVar1;
      std____ostream_insert_char_std__char_traits_char(param_1,local_3c + 2,1);
      pbVar2 = (byte *)(pbVar2 + 1);
    } while (pbVar3 != pbVar2);
  }
  local_3c[0] = '\"';
  std____ostream_insert_char_std__char_traits_char(param_1,local_3c,1);
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  return (ostream *)(param_1);
}

