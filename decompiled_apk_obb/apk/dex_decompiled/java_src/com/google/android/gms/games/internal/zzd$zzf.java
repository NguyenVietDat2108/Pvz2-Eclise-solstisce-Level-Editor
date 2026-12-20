package com.google.android.gms.games.internal;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
final class zzd$zzf extends com.google.android.gms.games.internal.zzd$zzm implements com.google.android.gms.games.quest.Quests$ClaimMilestoneResult {
    private final com.google.android.gms.games.quest.Quest zzhj;
    private final com.google.android.gms.games.quest.Milestone zzhp;

    <init>(com.google.android.gms.common.data.DataHolder, java.lang.String):void {
        // registers=8, insnsUnits=88, instructions=46, tries=2
        // type-ref: com.google.android.gms.games.quest.QuestBuffer
        // type-ref: com.google.android.gms.games.quest.QuestEntity
        // type-ref: com.google.android.gms.games.quest.Quest
        // type-ref: com.google.android.gms.games.quest.Milestone
        // type-ref: com.google.android.gms.games.quest.Milestone
        // field-ref: com.google.android.gms.games.internal.zzd$zzf->zzhj:com.google.android.gms.games.quest.Quest
        // field-ref: com.google.android.gms.games.internal.zzd$zzf->zzhp:com.google.android.gms.games.quest.Milestone
        // field-ref: com.google.android.gms.games.internal.zzd$zzf->zzhp:com.google.android.gms.games.quest.Milestone
        // field-ref: com.google.android.gms.games.internal.zzd$zzf->zzhp:com.google.android.gms.games.quest.Milestone
        // field-ref: com.google.android.gms.games.internal.zzd$zzf->zzhj:com.google.android.gms.games.quest.Quest
        // invoke: com.google.android.gms.games.internal.zzd$zzm.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.quest.QuestBuffer.<init>(com.google.android.gms.common.data.DataHolder):void
        // invoke: com.google.android.gms.games.quest.QuestBuffer.getCount():int
        // invoke: com.google.android.gms.games.quest.QuestBuffer.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.quest.QuestEntity.<init>(com.google.android.gms.games.quest.Quest):void
        // invoke: com.google.android.gms.games.quest.Quest.zzdq():java.util.List
        // invoke: java.util.List.size():int
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.quest.Milestone.getMilestoneId():java.lang.String
        // invoke: java.lang.String.equals(java.lang.Object):boolean
        // invoke: java.util.List.get(int):java.lang.Object
        // invoke: com.google.android.gms.games.quest.QuestBuffer.release():void
        // invoke: com.google.android.gms.games.quest.QuestBuffer.release():void
        // invoke: com.google.android.gms.games.quest.QuestBuffer.release():void
    }
    public final getMilestone():com.google.android.gms.games.quest.Milestone {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzf->zzhp:com.google.android.gms.games.quest.Milestone
    }
    public final getQuest():com.google.android.gms.games.quest.Quest {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.internal.zzd$zzf->zzhj:com.google.android.gms.games.quest.Quest
    }
}
