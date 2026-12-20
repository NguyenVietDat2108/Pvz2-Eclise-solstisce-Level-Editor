package com.google.android.gms.games.quest;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class QuestRef extends com.google.android.gms.common.data.DataBufferRef implements com.google.android.gms.games.quest.Quest {
    private final int zznt;
    private final com.google.android.gms.games.Game zznu;

    <init>(com.google.android.gms.common.data.DataHolder, int, int):void {
        // registers=5, insnsUnits=13, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.GameRef
        // field-ref: com.google.android.gms.games.quest.QuestRef->zznu:com.google.android.gms.games.Game
        // field-ref: com.google.android.gms.games.quest.QuestRef->zznt:int
        // invoke: com.google.android.gms.common.data.DataBufferRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: com.google.android.gms.games.GameRef.<init>(com.google.android.gms.common.data.DataHolder, int):void
    }
    public final describeContents():int {
        // registers=2, insnsUnits=2, instructions=2, tries=0
    }
    public final equals(java.lang.Object):boolean {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.quest.QuestEntity.zza(com.google.android.gms.games.quest.Quest, java.lang.Object):boolean
    }
    public final freeze():java.lang.Object {
        // registers=2, insnsUnits=6, instructions=3, tries=0
        // type-ref: com.google.android.gms.games.quest.QuestEntity
        // invoke: com.google.android.gms.games.quest.QuestEntity.<init>(com.google.android.gms.games.quest.Quest):void
    }
    public final getAcceptedTimestamp():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "accepted_ts"
        // invoke: com.google.android.gms.games.quest.QuestRef.getLong(java.lang.String):long
    }
    public final getBannerImageUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "quest_banner_image_uri"
        // invoke: com.google.android.gms.games.quest.QuestRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getBannerImageUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "quest_banner_image_url"
        // invoke: com.google.android.gms.games.quest.QuestRef.getString(java.lang.String):java.lang.String
    }
    public final getCurrentMilestone():com.google.android.gms.games.quest.Milestone {
        // registers=3, insnsUnits=12, instructions=7, tries=0
        // type-ref: com.google.android.gms.games.quest.Milestone
        // invoke: com.google.android.gms.games.quest.QuestRef.zzdq():java.util.List
        // invoke: java.util.List.get(int):java.lang.Object
    }
    public final getDescription():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "quest_description"
        // invoke: com.google.android.gms.games.quest.QuestRef.getString(java.lang.String):java.lang.String
    }
    public final getDescription(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "quest_description"
        // invoke: com.google.android.gms.games.quest.QuestRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getEndTimestamp():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "quest_end_ts"
        // invoke: com.google.android.gms.games.quest.QuestRef.getLong(java.lang.String):long
    }
    public final getGame():com.google.android.gms.games.Game {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.quest.QuestRef->zznu:com.google.android.gms.games.Game
    }
    public final getIconImageUri():android.net.Uri {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "quest_icon_image_uri"
        // invoke: com.google.android.gms.games.quest.QuestRef.parseUri(java.lang.String):android.net.Uri
    }
    public final getIconImageUrl():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "quest_icon_image_url"
        // invoke: com.google.android.gms.games.quest.QuestRef.getString(java.lang.String):java.lang.String
    }
    public final getLastUpdatedTimestamp():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "quest_last_updated_ts"
        // invoke: com.google.android.gms.games.quest.QuestRef.getLong(java.lang.String):long
    }
    public final getName():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "quest_name"
        // invoke: com.google.android.gms.games.quest.QuestRef.getString(java.lang.String):java.lang.String
    }
    public final getName(android.database.CharArrayBuffer):void {
        // registers=3, insnsUnits=6, instructions=3, tries=0
        // const-string: "quest_name"
        // invoke: com.google.android.gms.games.quest.QuestRef.copyToBuffer(java.lang.String, android.database.CharArrayBuffer):void
    }
    public final getQuestId():java.lang.String {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "external_quest_id"
        // invoke: com.google.android.gms.games.quest.QuestRef.getString(java.lang.String):java.lang.String
    }
    public final getStartTimestamp():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "quest_start_ts"
        // invoke: com.google.android.gms.games.quest.QuestRef.getLong(java.lang.String):long
    }
    public final getState():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "quest_state"
        // invoke: com.google.android.gms.games.quest.QuestRef.getInteger(java.lang.String):int
    }
    public final getType():int {
        // registers=2, insnsUnits=7, instructions=4, tries=0
        // const-string: "quest_type"
        // invoke: com.google.android.gms.games.quest.QuestRef.getInteger(java.lang.String):int
    }
    public final hashCode():int {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.quest.QuestEntity.zza(com.google.android.gms.games.quest.Quest):int
    }
    public final isEndingSoon():boolean {
        // registers=7, insnsUnits=22, instructions=13, tries=0
        // const-string: "notification_ts"
        // invoke: com.google.android.gms.games.quest.QuestRef.getLong(java.lang.String):long
        // invoke: java.lang.System.currentTimeMillis():long
    }
    public final toString():java.lang.String {
        // registers=2, insnsUnits=5, instructions=3, tries=0
        // invoke: com.google.android.gms.games.quest.QuestEntity.zzb(com.google.android.gms.games.quest.Quest):java.lang.String
    }
    public final writeToParcel(android.os.Parcel, int):void {
        // registers=4, insnsUnits=12, instructions=6, tries=0
        // type-ref: com.google.android.gms.games.quest.Quest
        // type-ref: com.google.android.gms.games.quest.QuestEntity
        // invoke: com.google.android.gms.games.quest.QuestRef.freeze():java.lang.Object
        // invoke: com.google.android.gms.games.quest.QuestEntity.writeToParcel(android.os.Parcel, int):void
    }
    public final zzdq():java.util.List {
        // registers=6, insnsUnits=29, instructions=15, tries=0
        // type-ref: java.util.ArrayList
        // type-ref: com.google.android.gms.games.quest.zzb
        // field-ref: com.google.android.gms.games.quest.QuestRef->zznt:int
        // field-ref: com.google.android.gms.games.quest.QuestRef->zznt:int
        // field-ref: com.google.android.gms.games.quest.QuestRef->mDataHolder:com.google.android.gms.common.data.DataHolder
        // field-ref: com.google.android.gms.games.quest.QuestRef->mDataRow:int
        // invoke: java.util.ArrayList.<init>(int):void
        // invoke: com.google.android.gms.games.quest.zzb.<init>(com.google.android.gms.common.data.DataHolder, int):void
        // invoke: java.util.ArrayList.add(java.lang.Object):boolean
    }
    public final zzdr():long {
        // registers=3, insnsUnits=7, instructions=4, tries=0
        // const-string: "notification_ts"
        // invoke: com.google.android.gms.games.quest.QuestRef.getLong(java.lang.String):long
    }
}
