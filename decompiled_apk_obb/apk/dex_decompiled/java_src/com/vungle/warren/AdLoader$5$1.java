package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
class AdLoader$5$1 implements java.lang.Runnable {
    final com.vungle.warren.AdLoader$5 this$1;
    final com.vungle.warren.network.Response val$response;

    <init>(com.vungle.warren.AdLoader$5, com.vungle.warren.network.Response):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5$1->val$response:com.vungle.warren.network.Response
        // invoke: java.lang.Object.<init>():void
    }
    public run():void {
        // registers=18, insnsUnits=1257, instructions=606, tries=2
        // const-string: "data_science_cache"
        // const-string: "ad_markup"
        // const-string: "AdLoader#fetchAdMetadata; loadAd sequence"
        // const-string: "Placement metadata not found for requested advertisement."
        // const-string: "Placement metadata not found for requested advertisement. request = "
        // const-string: "Response was not successful, retrying; request = "
        // const-string: "Failed to retrieve advertisement information"
        // const-string: "Response was not successful, not retrying;request = %1$s; responseCode = %2$s"
        // const-string: "Ads Response: "
        // const-string: "ads"
        // const-string: "Operation Cancelled"
        // const-string: "Response was successful, but one of downloadable urls is neither http nor https : url = %1$s; op.request = %2$s, ad.getId() = %3$s"
        // const-string: "banner"
        // const-string: "Response was successful, but placement is banner while %1$s; op.request = %2$s, ad.getId() = %3$s"
        // const-string: "ad type is not MRAID"
        // const-string: "advertisement template type is not banner"
        // const-string: "Response was successful, but adv directory is %1$s; op.request = %2$s, ad.getId() = %3$s"
        // const-string: "null"
        // const-string: "not a dir"
        // const-string: "BadAd - DBException; can't proceed; placement = %1$s; op.request = %2$s; exception = %3$s"
        // const-string: "sleep"
        // const-string: "badAd - snoozed placement %1$s; request = %2$s"
        // const-string: "badAd - can't save snoozed placement %1$s; request = %2$s"
        // const-string: "badAd; can't proceed %1$s; request = %2$s"
        // const-string: "Response was successful, but no ads; request = "
        // const-string: "Response has no ads; placement = %1$s;op.request = %2$s; response = %3$s"
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: com.vungle.warren.model.Placement
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.google.gson.JsonObject
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.model.Advertisement
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.util.Map$Entry
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.String
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.StringBuilder
        // type-ref: com.vungle.warren.error.VungleException
        // type-ref: java.lang.Object[]
        // type-ref: com.vungle.warren.error.VungleException
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->val$response:com.vungle.warren.network.Response
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->val$response:com.vungle.warren.network.Response
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->val$response:com.vungle.warren.network.Response
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->val$response:com.vungle.warren.network.Response
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->val$response:com.vungle.warren.network.Response
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$bidTokenCallBack:com.vungle.warren.HeaderBiddingCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$bidTokenCallBack:com.vungle.warren.HeaderBiddingCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$requestStartTime:long
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->size:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$downloadCallback:com.vungle.warren.AdLoader$DownloadCallback
        // field-ref: com.vungle.warren.AdLoader$5$1->this$1:com.vungle.warren.AdLoader$5
        // field-ref: com.vungle.warren.AdLoader$5->val$op:com.vungle.warren.AdLoader$Operation
        // field-ref: com.vungle.warren.AdLoader$Operation->request:com.vungle.warren.AdRequest
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.network.Response.isSuccessful():boolean
        // invoke: com.vungle.warren.AdLoader.access$2100(com.vungle.warren.AdLoader):com.vungle.warren.VungleApiClient
        // invoke: com.vungle.warren.VungleApiClient.getRetryAfterHeaderValue(com.vungle.warren.network.Response):long
        // invoke: com.vungle.warren.model.Placement.isAutoCached():boolean
        // invoke: com.vungle.warren.model.Placement.isMultipleHBPEnabled():boolean
        // invoke: com.vungle.warren.AdLoader.loadEndlessIfNeeded(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize, long):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: android.util.Log.e(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.network.Response.code():int
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.network.Response.code():int
        // invoke: com.vungle.warren.AdLoader.access$2200(com.vungle.warren.AdLoader, int):com.vungle.warren.error.VungleException
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.network.Response.body():java.lang.Object
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.isJsonNull():boolean
        // invoke: com.google.gson.JsonObject.getAsJsonArray(java.lang.String):com.google.gson.JsonArray
        // invoke: com.google.gson.JsonArray.size():int
        // invoke: com.google.gson.JsonArray.get(int):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsJsonObject():com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.Advertisement.<init>(com.google.gson.JsonObject):void
        // invoke: com.vungle.warren.AdLoader.access$2300(com.vungle.warren.AdLoader):com.vungle.warren.VisionController
        // invoke: com.vungle.warren.VisionController.isEnabled():boolean
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.vungle.warren.model.JsonUtil.hasNonNull(com.google.gson.JsonElement, java.lang.String):boolean
        // invoke: com.vungle.warren.AdLoader.access$2300(com.vungle.warren.AdLoader):com.vungle.warren.VisionController
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsString():java.lang.String
        // invoke: com.vungle.warren.VisionController.setDataScienceCache(java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$2300(com.vungle.warren.AdLoader):com.vungle.warren.VisionController
        // invoke: com.vungle.warren.VisionController.setDataScienceCache(java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.load(java.lang.String, java.lang.Class):com.vungle.warren.persistence.FutureResult
        // invoke: com.vungle.warren.persistence.FutureResult.get():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getState():int
        // invoke: com.vungle.warren.AdLoader.access$1300():java.lang.String
        // invoke: android.util.Log.d(java.lang.String, java.lang.String):int
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.isHeaderBidding():boolean
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.model.Advertisement.getBidToken():java.lang.String
        // invoke: com.vungle.warren.HeaderBiddingCallback.onBidTokenAvailable(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.deleteAdvertisement(java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getDownloadableUrls():java.util.Map
        // invoke: java.util.Map.entrySet():java.util.Set
        // invoke: com.vungle.warren.AdLoader.getDestinationDir(com.vungle.warren.model.Advertisement):java.io.File
        // invoke: java.io.File.isDirectory():boolean
        // invoke: java.util.Set.iterator():java.util.Iterator
        // invoke: java.util.Iterator.hasNext():boolean
        // invoke: java.util.Iterator.next():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.vungle.warren.AdLoader.access$2400(com.vungle.warren.AdLoader, java.lang.String):boolean
        // invoke: java.util.Map$Entry.getKey():java.lang.Object
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.vungle.warren.AdLoader.saveAsset(com.vungle.warren.model.Advertisement, java.io.File, java.lang.String, java.lang.String):void
        // invoke: java.util.Map$Entry.getValue():java.lang.Object
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.model.Placement.getPlacementAdType():int
        // invoke: com.vungle.warren.model.Advertisement.getAdType():int
        // invoke: com.vungle.warren.model.Advertisement.getTemplateType():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: com.vungle.warren.model.Advertisement.getAdType():int
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.vungle.warren.model.Advertisement.getAdConfig():com.vungle.warren.AdConfig
        // invoke: com.vungle.warren.AdConfig.setAdSize(com.vungle.warren.AdConfig$AdSize):void
        // invoke: com.vungle.warren.model.Advertisement.setAdRequestStartTime(long):void
        // invoke: java.lang.System.currentTimeMillis():long
        // invoke: com.vungle.warren.model.Advertisement.setAssetDownloadStartTime(long):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdRequest.getPlacementId():java.lang.String
        // invoke: com.vungle.warren.persistence.Repository.saveAndApplyState(com.vungle.warren.model.Advertisement, java.lang.String, int):void
        // invoke: com.vungle.warren.AdRequest.getType():int
        // invoke: com.vungle.warren.AdRequest.getType():int
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.AdLoader.access$1800(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.persistence.Repository):boolean
        // invoke: com.vungle.warren.AdLoader.access$700(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest):void
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onReady(com.vungle.warren.AdRequest, com.vungle.warren.model.Placement, com.vungle.warren.model.Advertisement):void
        // invoke: com.vungle.warren.AdLoader.access$1900(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Placement, com.vungle.warren.AdLoader$DownloadCallback):void
        // invoke: com.vungle.warren.AdLoader.access$700(com.vungle.warren.AdLoader, com.vungle.warren.AdRequest):void
        // invoke: com.vungle.warren.AdLoader.access$1700(com.vungle.warren.AdLoader, com.vungle.warren.AdLoader$Operation, com.vungle.warren.model.Advertisement, com.vungle.warren.AdLoader$DownloadCallback):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.model.Advertisement.getId():java.lang.String
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: com.google.gson.JsonObject.getAsJsonObject(java.lang.String):com.google.gson.JsonObject
        // invoke: com.google.gson.JsonObject.has(java.lang.String):boolean
        // invoke: com.google.gson.JsonObject.get(java.lang.String):com.google.gson.JsonElement
        // invoke: com.google.gson.JsonElement.getAsInt():int
        // invoke: com.vungle.warren.model.Placement.snooze(long):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.warn(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object):void
        // invoke: com.vungle.warren.AdLoader.loadEndlessIfNeeded(com.vungle.warren.model.Placement, com.vungle.warren.AdConfig$AdSize, long):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.lang.StringBuilder.<init>():void
        // invoke: java.lang.StringBuilder.append(java.lang.String):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.append(java.lang.Object):java.lang.StringBuilder
        // invoke: java.lang.StringBuilder.toString():java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
        // invoke: java.lang.String.format(java.lang.String, java.lang.Object[]):java.lang.String
        // invoke: com.vungle.warren.VungleLogger.error(java.lang.String, java.lang.String):void
        // invoke: com.vungle.warren.error.VungleException.<init>(int):void
        // invoke: com.vungle.warren.AdLoader$DownloadCallback.onDownloadFailed(com.vungle.warren.error.VungleException, com.vungle.warren.AdRequest, java.lang.String):void
    }
}
