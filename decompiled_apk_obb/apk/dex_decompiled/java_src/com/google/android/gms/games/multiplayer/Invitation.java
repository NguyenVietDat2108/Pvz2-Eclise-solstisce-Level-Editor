package com.google.android.gms.games.multiplayer;
// SourceFile: com.google.android.gms:play-services-games@@18.0.1 from classes.dex
public  abstract interface Invitation implements android.os.Parcelable, com.google.android.gms.common.data.Freezable, com.google.android.gms.games.multiplayer.Participatable {
    public static final int INVITATION_TYPE_REAL_TIME;
    public static final int INVITATION_TYPE_TURN_BASED;

    public abstract getAvailableAutoMatchSlots():int {
    }
    public abstract getCreationTimestamp():long {
    }
    public abstract getGame():com.google.android.gms.games.Game {
    }
    public abstract getInvitationId():java.lang.String {
    }
    public abstract getInvitationType():int {
    }
    public abstract getInviter():com.google.android.gms.games.multiplayer.Participant {
    }
    public abstract getVariant():int {
    }
}
