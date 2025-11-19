## PolyvMediaPlayer

## **技术支持**

如有不明白的地方，建议扫码添加我们技术支持，协助接入和测试

<table>
<thead>
<tr>
<th>技术支持</th>
<th>开发者</th>
</tr>
</thead>
<tbody>
<tr>
<td><img src="https://demo.ipolyv.cn/tangjianguo/polyv/dcloud/contactUS1.png" width="180px" alt="参数"></td>
<td><img src="https://demo.ipolyv.cn/tangjianguo/polyv/dcloud/contactUS2.png" width="180px" alt="参数"></td>
</tr>
</tbody>
</table>

## 【Polyv 多场景】

集成[**Polyv 多场景**](https://ext.dcloud.net.cn/plugin?id=5307)和本插件后，即可正常使用多场景的直播、回放功能。详解接口使用说明查看[**Polyv 多场景**](https://ext.dcloud.net.cn/plugin?id=5307)

## 【Polyv 云点播】

集成 [Polyv 云点播插件](https://ext.dcloud.net.cn/plugin?id=2802) (v0.1.0+) 和本插件后，可以开始正常使用播放器。 播放器控件为 component，由于 uni-app 限制仅允许在 nvue 中声明使用。详细接口使用说明查看 [Polyv 云点播插件说明](https://ext.dcloud.net.cn/plugin?id=2802)

```html
复制代码<plv-player
  ref="vod"
  seekType="0"
  autoPlay="true"
  disableScreenCAP="false"
  rememberLastPosition="false"
  @onPlayStatus="onPlayStatus"
  @onPlayError="onPlayError"
  @positionChange="positionChange"
  style="background-color:#333333; height:300px;position:fixed; top:0px; left:0px; right:0px;"
>
</plv-player>

//js方法，播放vid视频 setVid(){ this.$refs.vod.setVid({
vid:'c538856dde5bf6a7419dfeece53f83af_c', level:0 }, (ret) => { if (ret.errMsg
!= null) { uni.showToast({ title: ret.errMsg, icon: "none" }) } }) },
```

## 【云直播】（已废弃）

集成[云直播](https://ext.dcloud.net.cn/plugin?id=3921)（v0.1.0+）和本插件后，即可正常使用云直播的直播回放功能。详解接口使用说明查看 [Polyv 云直播说明](https://ext.dcloud.net.cn/plugin?id=3921)
