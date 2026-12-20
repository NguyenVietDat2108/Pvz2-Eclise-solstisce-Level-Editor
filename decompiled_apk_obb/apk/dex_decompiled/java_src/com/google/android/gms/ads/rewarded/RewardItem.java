package com.google.android.gms.ads.rewarded;
// SourceFile: com.google.android.gms:play-services-ads-lite@@20.5.0 from classes.dex
public  abstract interface RewardItem {
    public static final com.google.android.gms.ads.rewarded.RewardItem DEFAULT_REWARD;

    static <clinit>():void {
        // registers=1, insnsUnits=8, instructions=4, tries=0
        // type-ref: com.google.android.gms.ads.rewarded.zza
        // field-ref: com.google.android.gms.ads.rewarded.RewardItem->DEFAULT_REWARD:com.google.android.gms.ads.rewarded.RewardItem
        // invoke: com.google.android.gms.ads.rewarded.zza.<init>():void
    }
    public abstract getAmount():int {
    }
    public abstract getType():java.lang.String {
    }
}
