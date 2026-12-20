package com.google.android.gms.games.multiplayer.turnbased;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface TurnBasedMatch implements android.os.Parcelable, com.google.android.gms.common.data.Freezable, com.google.android.gms.games.multiplayer.Participatable {
    public static final int MATCH_STATUS_ACTIVE;
    public static final int MATCH_STATUS_AUTO_MATCHING;
    public static final int MATCH_STATUS_CANCELED;
    public static final int MATCH_STATUS_COMPLETE;
    public static final int MATCH_STATUS_EXPIRED;
    public static final int[] MATCH_TURN_STATUS_ALL;
    public static final int MATCH_TURN_STATUS_COMPLETE;
    public static final int MATCH_TURN_STATUS_INVITED;
    public static final int MATCH_TURN_STATUS_MY_TURN;
    public static final int MATCH_TURN_STATUS_THEIR_TURN;
    public static final int MATCH_VARIANT_DEFAULT;

    static <clinit>():void {
        // registers=1, insnsUnits=22, instructions=6, tries=0
        // type-ref: int[]
        // field-ref: com.google.android.gms.games.multiplayer.turnbased.TurnBasedMatch->MATCH_TURN_STATUS_ALL:int[]
    }
    public abstract canRematch():boolean {
    }
    public abstract getAutoMatchCriteria():android.os.Bundle {
    }
    public abstract getAvailableAutoMatchSlots():int {
    }
    public abstract getCreationTimestamp():long {
    }
    public abstract getCreatorId():java.lang.String {
    }
    public abstract getData():byte[] {
    }
    public abstract getDescription():java.lang.String {
    }
    public abstract getDescription(android.database.CharArrayBuffer):void {
    }
    public abstract getDescriptionParticipant():com.google.android.gms.games.multiplayer.Participant {
    }
    public abstract getDescriptionParticipantId():java.lang.String {
    }
    public abstract getGame():com.google.android.gms.games.Game {
    }
    public abstract getLastUpdatedTimestamp():long {
    }
    public abstract getLastUpdaterId():java.lang.String {
    }
    public abstract getMatchId():java.lang.String {
    }
    public abstract getMatchNumber():int {
    }
    public abstract getParticipant(java.lang.String):com.google.android.gms.games.multiplayer.Participant {
    }
    public abstract getParticipantId(java.lang.String):java.lang.String {
    }
    public abstract getParticipantIds():java.util.ArrayList {
    }
    public abstract getParticipantStatus(java.lang.String):int {
    }
    public abstract getPendingParticipantId():java.lang.String {
    }
    public abstract getPreviousMatchData():byte[] {
    }
    public abstract getRematchId():java.lang.String {
    }
    public abstract getStatus():int {
    }
    public abstract getTurnStatus():int {
    }
    public abstract getVariant():int {
    }
    public abstract getVersion():int {
    }
    public abstract isLocallyModified():boolean {
    }
}
