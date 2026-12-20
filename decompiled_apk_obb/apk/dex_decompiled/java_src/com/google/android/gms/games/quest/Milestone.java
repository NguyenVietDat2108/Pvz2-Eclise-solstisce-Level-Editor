package com.google.android.gms.games.quest;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Milestone implements android.os.Parcelable, com.google.android.gms.common.data.Freezable {
    public static final int STATE_CLAIMED;
    public static final int STATE_COMPLETED_NOT_CLAIMED;
    public static final int STATE_NOT_COMPLETED;
    public static final int STATE_NOT_STARTED;

    public abstract getCompletionRewardData():byte[] {
    }
    public abstract getCurrentProgress():long {
    }
    public abstract getEventId():java.lang.String {
    }
    public abstract getMilestoneId():java.lang.String {
    }
    public abstract getState():int {
    }
    public abstract getTargetProgress():long {
    }
}
