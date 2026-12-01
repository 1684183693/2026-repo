# 驱动安装
社团打印机为epson-l3251，如果电脑没有先去官网下一下驱动程序，版本为l3250
[L3250系列-Windows-64位-打印驱动程序驱动下载 - 爱普生打印机_投影机驱动下载 - 爱普生中国](https://www.epson.com.cn/drive/835a8cd179df4062b0a70228448c37ec.html)
# 网络环境
打印机通过cups协议在校园里局域网共享ip为10.115.9.16，使用时请确保连接校园网（优先有线网络），并且631端口处于放行状态
``` bash
netsh advfirewall firewall add rule name="IPP TCP 631" dir=in action=allow protocol=TCP localport=631
```
# 添加
打开win设置-打印机与扫描仪，下拉找到window ready print并关闭。
点击添加打印机，然后手动添加新设备，选择按名称选择共享打印机，
输入http://10.115.9.16:631/printers/530-acm
点击下一步，然后选择对应驱动，下一步等待系统添加完成

Linux系统可以尝试
``` bash
# 1. 添加打印机队列（LPD/IPP 后端，指定原始 raw 驱动或匹配驱动） 
sudo lpadmin -p 530ACM \ -E \ -v http://10.115.9.16:631/printers/530-acm \ -m everywhere 
# 2. 设为默认（可选）
 sudo lpoptions -d 530ACM 
 # 3. 验证 lpstat -p -d
```


# 打印机设置说明
通过mint系统作为中继，通过cups共享到校园网，作为中继的电脑不需要校园网认证。校园网认证（Portal/802.1X）本质上是出口网关的准入控制，只管拦截访问外网的流量。局域网内部的数据包直接通过交换机或本地网关转发，根本不经过出口网关。只要两台机器在同一子网内，内网路由就是畅通的，CUPS 的 IPP 请求自然能直接到达目标机器。