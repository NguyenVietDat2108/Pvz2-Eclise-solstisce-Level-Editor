package com.google.android.gms.games.quest;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Quests {
    public static final java.lang.String EXTRA_QUEST;
    public static final int SELECT_ACCEPTED;
    public static final int[] SELECT_ALL_QUESTS;
    public static final int SELECT_COMPLETED;
    public static final int SELECT_COMPLETED_UNCLAIMED;
    public static final int SELECT_ENDING_SOON;
    public static final int SELECT_EXPIRED;
    public static final int SELECT_FAILED;
    public static final int SELECT_OPEN;
    public static final int SELECT_RECENTLY_FAILED;
    public static final int SELECT_UPCOMING;
    public static final int SORT_ORDER_ENDING_SOON_FIRST;
    public static final int SORT_ORDER_RECENTLY_UPDATED_FIRST;

    static <clinit>():void {
        // registers=1, insnsUnits=32, instructions=5, tries=0
        // type-ref: int[]
        // field-ref: com.google.android.gms.games.quest.Quests->SELECT_ALL_QUESTS:int[]
    }
    public abstract accept(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract claim(com.google.android.gms.common.api.GoogleApiClient, java.lang.String, java.lang.String):com.google.android.gms.common.api.PendingResult {
    }
    public abstract getQuestIntent(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):android.content.Intent {
    }
    public abstract getQuestsIntent(com.google.android.gms.common.api.GoogleApiClient, int[]):android.content.Intent {
    }
    public abstract load(com.google.android.gms.common.api.GoogleApiClient, int[], int, boolean):com.google.android.gms.common.api.PendingResult {
    }
    public abstract loadByIds(com.google.android.gms.common.api.GoogleApiClient, boolean, java.lang.String[]):com.google.android.gms.common.api.PendingResult {
    }
    public abstract registerQuestUpdateListener(com.google.android.gms.common.api.GoogleApiClient, com.google.android.gms.games.quest.QuestUpdateListener):void {
    }
    public abstract showStateChangedPopup(com.google.android.gms.common.api.GoogleApiClient, java.lang.String):void {
    }
    public abstract unregisterQuestUpdateListener(com.google.android.gms.common.api.GoogleApiClient):void {
    }
}
