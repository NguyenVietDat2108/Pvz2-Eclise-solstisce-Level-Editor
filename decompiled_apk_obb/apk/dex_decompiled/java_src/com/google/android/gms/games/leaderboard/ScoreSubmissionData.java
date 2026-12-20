package com.google.android.gms.games.leaderboard;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public final class ScoreSubmissionData {
    private static final java.lang.String[] zznr;
    private int statusCode;
    private java.lang.String zzbz;
    private java.lang.String zznv;
    private android.util.SparseArray zzox;

    static <clinit>():void {
        // registers=8, insnsUnits=23, instructions=12, tries=0
        // const-string: "leaderboardId"
        // const-string: "playerId"
        // const-string: "timeSpan"
        // const-string: "hasResult"
        // const-string: "rawScore"
        // const-string: "formattedScore"
        // const-string: "newBest"
        // const-string: "scoreTag"
        // type-ref: java.lang.String[]
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData->zznr:java.lang.String[]
    }
    public <init>(com.google.android.gms.common.data.DataHolder):void {
        // registers=12, insnsUnits=107, instructions=55, tries=0
        // const-string: "leaderboardId"
        // const-string: "playerId"
        // const-string: "hasResult"
        // const-string: "rawScore"
        // const-string: "formattedScore"
        // const-string: "scoreTag"
        // const-string: "newBest"
        // const-string: "timeSpan"
        // type-ref: android.util.SparseArray
        // type-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData->statusCode:int
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData->zzox:android.util.SparseArray
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData->zznv:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData->zzbz:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData->zzox:android.util.SparseArray
        // invoke: java.lang.Object.<init>():void
        // invoke: com.google.android.gms.common.data.DataHolder.getStatusCode():int
        // invoke: android.util.SparseArray.<init>():void
        // invoke: com.google.android.gms.common.data.DataHolder.getCount():int
        // invoke: com.google.android.gms.common.internal.Preconditions.checkArgument(boolean):void
        // invoke: com.google.android.gms.common.data.DataHolder.getWindowIndex(int):int
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getBoolean(java.lang.String, int, int):boolean
        // invoke: com.google.android.gms.common.data.DataHolder.getLong(java.lang.String, int, int):long
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getString(java.lang.String, int, int):java.lang.String
        // invoke: com.google.android.gms.common.data.DataHolder.getBoolean(java.lang.String, int, int):boolean
        // invoke: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result.<init>(long, java.lang.String, java.lang.String, boolean):void
        // invoke: com.google.android.gms.common.data.DataHolder.getInteger(java.lang.String, int, int):int
        // invoke: android.util.SparseArray.put(int, java.lang.Object):void
    }
    public final getLeaderboardId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData->zznv:java.lang.String
    }
    public final getPlayerId():java.lang.String {
        // registers=2, insnsUnits=3, instructions=2, tries=0
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData->zzbz:java.lang.String
    }
    public final getScoreResult(int):com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result {
        // registers=3, insnsUnits=9, instructions=5, tries=0
        // type-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData->zzox:android.util.SparseArray
        // invoke: android.util.SparseArray.get(int):java.lang.Object
    }
    public final toString():java.lang.String {
        // registers=6, insnsUnits=67, instructions=35, tries=0
        // const-string: "PlayerId"
        // const-string: "StatusCode"
        // const-string: "TimesSpan"
        // const-string: "null"
        // const-string: "Result"
        // type-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData->zzbz:java.lang.String
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData->statusCode:int
        // field-ref: com.google.android.gms.games.leaderboard.ScoreSubmissionData->zzox:android.util.SparseArray
        // invoke: com.google.android.gms.common.internal.Objects.toStringHelper(java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: java.lang.Integer.valueOf(int):java.lang.Integer
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: android.util.SparseArray.get(int):java.lang.Object
        // invoke: com.google.android.gms.internal.games.zzeh.zzn(int):java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.games.leaderboard.ScoreSubmissionData$Result.toString():java.lang.String
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.add(java.lang.String, java.lang.Object):com.google.android.gms.common.internal.Objects$ToStringHelper
        // invoke: com.google.android.gms.common.internal.Objects$ToStringHelper.toString():java.lang.String
    }
}
