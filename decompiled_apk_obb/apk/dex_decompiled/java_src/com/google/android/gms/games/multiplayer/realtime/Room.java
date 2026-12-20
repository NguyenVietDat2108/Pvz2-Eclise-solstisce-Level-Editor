package com.google.android.gms.games.multiplayer.realtime;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Room implements android.os.Parcelable, com.google.android.gms.common.data.Freezable, com.google.android.gms.games.multiplayer.Participatable {
    public static final int ROOM_STATUS_ACTIVE;
    public static final int ROOM_STATUS_AUTO_MATCHING;
    public static final int ROOM_STATUS_CONNECTING;
    public static final int ROOM_STATUS_INVITING;
    public static final int ROOM_VARIANT_DEFAULT;

    public abstract getAutoMatchCriteria():android.os.Bundle {
    }
    public abstract getAutoMatchWaitEstimateSeconds():int {
    }
    public abstract getCreationTimestamp():long {
    }
    public abstract getCreatorId():java.lang.String {
    }
    public abstract getDescription():java.lang.String {
    }
    public abstract getDescription(android.database.CharArrayBuffer):void {
    }
    public abstract getParticipant(java.lang.String):com.google.android.gms.games.multiplayer.Participant {
    }
    public abstract getParticipantId(java.lang.String):java.lang.String {
    }
    public abstract getParticipantIds():java.util.ArrayList {
    }
    public abstract getParticipantStatus(java.lang.String):int {
    }
    public abstract getRoomId():java.lang.String {
    }
    public abstract getStatus():int {
    }
    public abstract getVariant():int {
    }
}
