package com.google.android.gms.games.quest;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Quest implements android.os.Parcelable, com.google.android.gms.common.data.Freezable {
    public static final int[] QUEST_STATE_ALL;
    public static final java.lang.String[] QUEST_STATE_NON_TERMINAL;
    public static final int STATE_ACCEPTED;
    public static final int STATE_COMPLETED;
    public static final int STATE_EXPIRED;
    public static final int STATE_FAILED;
    public static final int STATE_OPEN;
    public static final int STATE_UPCOMING;
    public static final long UNSET_QUEST_TIMESTAMP;

    static <clinit>():void {
        // registers=5, insnsUnits=52, instructions=21, tries=0
        // type-ref: int[]
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.games.quest.Quest->QUEST_STATE_ALL:int[]
        // field-ref: com.google.android.gms.games.quest.Quest->QUEST_STATE_NON_TERMINAL:java.lang.String[]
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.Integer.toString(int):java.lang.String
        // invoke: java.lang.Integer.toString(int):java.lang.String
    }
    public abstract getAcceptedTimestamp():long {
    }
    public abstract getBannerImageUri():android.net.Uri {
    }
    public abstract getBannerImageUrl():java.lang.String {
    }
    public abstract getCurrentMilestone():com.google.android.gms.games.quest.Milestone {
    }
    public abstract getDescription():java.lang.String {
    }
    public abstract getDescription(android.database.CharArrayBuffer):void {
    }
    public abstract getEndTimestamp():long {
    }
    public abstract getGame():com.google.android.gms.games.Game {
    }
    public abstract getIconImageUri():android.net.Uri {
    }
    public abstract getIconImageUrl():java.lang.String {
    }
    public abstract getLastUpdatedTimestamp():long {
    }
    public abstract getName():java.lang.String {
    }
    public abstract getName(android.database.CharArrayBuffer):void {
    }
    public abstract getQuestId():java.lang.String {
    }
    public abstract getStartTimestamp():long {
    }
    public abstract getState():int {
    }
    public abstract getType():int {
    }
    public abstract isEndingSoon():boolean {
    }
    public abstract zzdq():java.util.List {
    }
    public abstract zzdr():long {
    }
}
