package com.google.android.gms.internal.games;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes2.dex
final class zzq implements com.google.android.gms.games.achievement.Achievements$UpdateAchievementResult {
    private final com.google.android.gms.common.api.Status zzbd;
    private final com.google.android.gms.internal.games.zzr zzkb;

    <init>(com.google.android.gms.internal.games.zzr, com.google.android.gms.common.api.Status):void {
        // registers=3, insnsUnits=8, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.games.zzq->zzkb:com.google.android.gms.internal.games.zzr
        // field-ref: com.google.android.gms.internal.games.zzq->zzbd:com.google.android.gms.common.api.Status
        // invoke: java.lang.Object.<init>():void
    }
    public final getAchievementId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // field-ref: com.google.android.gms.internal.games.zzq->zzkb:com.google.android.gms.internal.games.zzr
        // invoke: com.google.android.gms.internal.games.zzr.zza(com.google.android.gms.internal.games.zzr):java.lang.String
    }
    public final getStatus():com.google.android.gms.common.api.Status {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.internal.games.zzq->zzbd:com.google.android.gms.common.api.Status
    }
}
