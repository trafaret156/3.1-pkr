#include "pch.h"
#include "CppUnitTest.h"

using namespace Microsoft::VisualStudio::CppUnitTestFramework;

namespace UnitTest1
{
    struct Node {
        int data;
        Node* link1;
        Node* link2;
    };

    TEST_CLASS(UnitTest1)
    {
    public:

        TEST_METHOD(TestStructureConnections)
        {
            Node* n1 = new Node{ 1, nullptr, nullptr };
            Node* n2 = new Node{ 2, nullptr, nullptr };
            Node* n3 = new Node{ 3, nullptr, nullptr };
            Node* n4 = new Node{ 4, nullptr, nullptr };

            n1->link1 = n3; n1->link2 = n2;
            n2->link1 = n1; n2->link2 = n3;
            n3->link1 = n4; n3->link2 = nullptr;
            n4->link1 = n2; n4->link2 = n1;

            Assert::IsNotNull(n1->link1);
            Assert::AreEqual(3, n1->link1->data); 
            Assert::AreEqual(2, n1->link2->data); 
            Assert::IsNull(n3->link2);            
            Assert::AreEqual(1, n4->link2->data); 

            delete n1; delete n2; delete n3; delete n4;
        }
    };
}