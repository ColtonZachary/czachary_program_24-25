#pragma once

class scoreNode {
public:
    int score;
    int studentID;
    scoreNode* next;
    scoreNode* prev;
    scoreNode(int id, int score) : studentID(id), score(score), next(nullptr), prev(nullptr) {}
};

class ScoreList {
private:
    scoreNode* head;
    scoreNode* tail;
    void displayReverse(scoreNode* node) const;

public:
    ScoreList();
    ~ScoreList();
    void insertScore(int id, int score);
    void displayForward() const;
    void displayReverse() const;
    int findTopScore() const;
    bool isEmpty() const;

};