package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class ScoreSubmissionData$Result {
    public final java.lang.String formattedScore;
    public final boolean newBest;
    public final long rawScore;
    public final java.lang.String scoreTag;

    public <init>(long, java.lang.String, java.lang.String, boolean):void {
        // registers=6, insnsUnits=12, instructions=6, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result->rawScore:long
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result->formattedScore:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result->scoreTag:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result->newBest:boolean
        // invoke: java.lang.Object.<init>():void
    }
    public final toString():java.lang.String {
        // registers=4, insnsUnits=49, instructions=25, tries=0
        // const-string: "RawScore"
        // const-string: "FormattedScore"
        // const-string: "ScoreTag"
        // const-string: "NewBest"
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result->rawScore:long
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result->formattedScore:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result->scoreTag:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result->newBest:boolean
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Long.valueOf(long):java.lang.Long
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Boolean.valueOf(boolean):java.lang.Boolean
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
}
