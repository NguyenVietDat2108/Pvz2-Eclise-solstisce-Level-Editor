package com.vungle.warren;
// SourceFile: AdLoader.java from classes2.dex
class AdLoader$3 implements com.vungle.warren.persistence.Repository$LoadCallback {
    final com.vungle.warren.AdLoader this$0;
    final com.vungle.warren.AdConfig$AdSize val$newAdSize;

    <init>(com.vungle.warren.AdLoader, com.vungle.warren.AdConfig$AdSize):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.vungle.warren.AdLoader$3->this$0:com.vungle.warren.AdLoader
        // field-ref: com.vungle.warren.AdLoader$3->val$newAdSize:com.vungle.warren.AdConfig$AdSize
        // invoke: java.lang.Object.<init>():void
    }
    public onLoaded(com.vungle.warren.model.Placement):void {
        // registers=5, insnsUnits=38, instructions=20, tries=0
        // field-ref: com.vungle.warren.AdLoader$3->val$newAdSize:com.vungle.warren.AdConfig$AdSize
        // field-ref: com.vungle.warren.AdLoader$3->this$0:com.vungle.warren.AdLoader
        // invoke: com.vungle.warren.model.Placement.isMultipleHBPEnabled():boolean
        // invoke: com.vungle.warren.model.Placement.getPlacementAdType():int
        // invoke: com.vungle.warren.model.Placement.getAdSize():com.vungle.warren.AdConfig$AdSize
        // invoke: com.vungle.warren.model.Placement.setAdSize(com.vungle.warren.AdConfig$AdSize):void
        // invoke: com.vungle.warren.AdLoader.access$800(com.vungle.warren.AdLoader):com.vungle.warren.persistence.Repository
        // invoke: com.vungle.warren.persistence.Repository.save(java.lang.Object, com.vungle.warren.persistence.Repository$SaveCallback, boolean):void
    }
    public onLoaded(java.lang.Object):void {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.vungle.warren.model.Placement
        // invoke: com.vungle.warren.AdLoader$3.onLoaded(com.vungle.warren.model.Placement):void
    }
}
