package com.facebook.ads;
// SourceFile: NativeAdBase.java from classes.dex
public final enum NativeAdBase$NativeComponentTag extends java.lang.Enum {
    private static final com.facebook.ads.NativeAdBase$NativeComponentTag[] $VALUES;
    public static final enum com.facebook.ads.NativeAdBase$NativeComponentTag AD_BODY;
    public static final enum com.facebook.ads.NativeAdBase$NativeComponentTag AD_CALL_TO_ACTION;
    public static final enum com.facebook.ads.NativeAdBase$NativeComponentTag AD_CHOICES_ICON;
    public static final enum com.facebook.ads.NativeAdBase$NativeComponentTag AD_COVER_IMAGE;
    public static final enum com.facebook.ads.NativeAdBase$NativeComponentTag AD_ICON;
    public static final enum com.facebook.ads.NativeAdBase$NativeComponentTag AD_MEDIA;
    public static final enum com.facebook.ads.NativeAdBase$NativeComponentTag AD_OPTIONS_VIEW;
    public static final enum com.facebook.ads.NativeAdBase$NativeComponentTag AD_SOCIAL_CONTEXT;
    public static final enum com.facebook.ads.NativeAdBase$NativeComponentTag AD_SUBTITLE;
    public static final enum com.facebook.ads.NativeAdBase$NativeComponentTag AD_TITLE;

    static <clinit>():void {
        // registers=16, insnsUnits=135, instructions=69, tries=0
        // const-string: "AD_ICON"
        // const-string: "AD_TITLE"
        // const-string: "AD_COVER_IMAGE"
        // const-string: "AD_SUBTITLE"
        // const-string: "AD_BODY"
        // const-string: "AD_CALL_TO_ACTION"
        // const-string: "AD_SOCIAL_CONTEXT"
        // const-string: "AD_CHOICES_ICON"
        // const-string: "AD_OPTIONS_VIEW"
        // const-string: "AD_MEDIA"
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag[]
        // field-ref: com.facebook.ads.NativeAdBase$NativeComponentTag->AD_ICON:com.facebook.ads.NativeAdBase$NativeComponentTag
        // field-ref: com.facebook.ads.NativeAdBase$NativeComponentTag->AD_TITLE:com.facebook.ads.NativeAdBase$NativeComponentTag
        // field-ref: com.facebook.ads.NativeAdBase$NativeComponentTag->AD_COVER_IMAGE:com.facebook.ads.NativeAdBase$NativeComponentTag
        // field-ref: com.facebook.ads.NativeAdBase$NativeComponentTag->AD_SUBTITLE:com.facebook.ads.NativeAdBase$NativeComponentTag
        // field-ref: com.facebook.ads.NativeAdBase$NativeComponentTag->AD_BODY:com.facebook.ads.NativeAdBase$NativeComponentTag
        // field-ref: com.facebook.ads.NativeAdBase$NativeComponentTag->AD_CALL_TO_ACTION:com.facebook.ads.NativeAdBase$NativeComponentTag
        // field-ref: com.facebook.ads.NativeAdBase$NativeComponentTag->AD_SOCIAL_CONTEXT:com.facebook.ads.NativeAdBase$NativeComponentTag
        // field-ref: com.facebook.ads.NativeAdBase$NativeComponentTag->AD_CHOICES_ICON:com.facebook.ads.NativeAdBase$NativeComponentTag
        // field-ref: com.facebook.ads.NativeAdBase$NativeComponentTag->AD_OPTIONS_VIEW:com.facebook.ads.NativeAdBase$NativeComponentTag
        // field-ref: com.facebook.ads.NativeAdBase$NativeComponentTag->AD_MEDIA:com.facebook.ads.NativeAdBase$NativeComponentTag
        // field-ref: com.facebook.ads.NativeAdBase$NativeComponentTag->$VALUES:com.facebook.ads.NativeAdBase$NativeComponentTag[]
        // invoke: com.facebook.ads.NativeAdBase$NativeComponentTag.<init>(java.lang.String, int):void
        // invoke: com.facebook.ads.NativeAdBase$NativeComponentTag.<init>(java.lang.String, int):void
        // invoke: com.facebook.ads.NativeAdBase$NativeComponentTag.<init>(java.lang.String, int):void
        // invoke: com.facebook.ads.NativeAdBase$NativeComponentTag.<init>(java.lang.String, int):void
        // invoke: com.facebook.ads.NativeAdBase$NativeComponentTag.<init>(java.lang.String, int):void
        // invoke: com.facebook.ads.NativeAdBase$NativeComponentTag.<init>(java.lang.String, int):void
        // invoke: com.facebook.ads.NativeAdBase$NativeComponentTag.<init>(java.lang.String, int):void
        // invoke: com.facebook.ads.NativeAdBase$NativeComponentTag.<init>(java.lang.String, int):void
        // invoke: com.facebook.ads.NativeAdBase$NativeComponentTag.<init>(java.lang.String, int):void
        // invoke: com.facebook.ads.NativeAdBase$NativeComponentTag.<init>(java.lang.String, int):void
    }
    private <init>(java.lang.String, int):void {
        // registers=3, insnsUnits=4, instructions=2, tries=0
        // invoke: java.lang.Enum.<init>(java.lang.String, int):void
    }
    public static tagView(android.view.View, com.facebook.ads.NativeAdBase$NativeComponentTag):void {
        // registers=3, insnsUnits=16, instructions=8, tries=0
        // invoke: android.view.View.getContext():android.content.Context
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoaderFactory.makeLoader(android.content.Context):com.facebook.ads.internal.dynamicloading.DynamicLoader
        // invoke: com.facebook.ads.internal.dynamicloading.DynamicLoader.createNativeComponentTagApi():com.facebook.ads.internal.api.NativeComponentTagApi
        // invoke: com.facebook.ads.internal.api.NativeComponentTagApi.tagView(android.view.View, com.facebook.ads.NativeAdBase$NativeComponentTag):void
    }
    public static valueOf(java.lang.String):com.facebook.ads.NativeAdBase$NativeComponentTag {
        // registers=2, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag
        // invoke: java.lang.Enum.valueOf(java.lang.Class, java.lang.String):java.lang.Enum
    }
    public static values():com.facebook.ads.NativeAdBase$NativeComponentTag[] {
        // registers=1, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.facebook.ads.NativeAdBase$NativeComponentTag[]
        // field-ref: com.facebook.ads.NativeAdBase$NativeComponentTag->$VALUES:com.facebook.ads.NativeAdBase$NativeComponentTag[]
        // invoke: com.facebook.ads.NativeAdBase$NativeComponentTag[].clone():java.lang.Object
    }
}
