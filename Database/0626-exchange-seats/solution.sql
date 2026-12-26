Select
    CASE
        WHEN
            id = (select MAX(id) FROM Seat) AND MOD(id,2) = 1
            THEN id
        WHEN
            MOD(id,2) =1
            THEN id+1
        ELSE
            id - 1
    END as id , student
From Seat
ORDER BY id
